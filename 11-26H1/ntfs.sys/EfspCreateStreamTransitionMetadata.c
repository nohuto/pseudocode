/*
 * XREFs of EfspCreateStreamTransitionMetadata
 * Callers:
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 * Callees:
 *     memmove
 */

__int64 __fastcall EfspCreateStreamTransitionMetadata(
        UNICODE_STRING *a1,
        int a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  UNICODE_STRING *v9; // rsi
  unsigned int v10; // edi
  int v11; // ebp
  unsigned int v12; // r14d
  _OWORD *Pool2; // rax
  _OWORD *v14; // rdi
  char *v15; // rdx
  UNICODE_STRING v17[3]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  v9 = a1;
  LOWORD(v10) = 0;
  v17[0] = 0LL;
  if ( !a1 )
  {
    RtlInitUnicodeString(v17, &word_140066E08);
    v9 = v17;
  }
  if ( v9->Length <= 8u || (v10 = ((unsigned __int16)(v9->Length - 8) + 7) & 0xFFFFFFF8, v10 <= 0xFFFF) )
  {
    v11 = (unsigned __int16)v10;
    v12 = (unsigned __int16)v10 + 72;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'msfE');
    v14 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *((_DWORD *)Pool2 + 2) = 1;
      *(_QWORD *)Pool2 = 0x4E41525453534645LL;
      *((_WORD *)Pool2 + 14) = v9->Length;
      memmove((char *)Pool2 + 40, v9->Buffer, v9->Length);
      *((_DWORD *)v14 + 6) = v11 + 48;
      v15 = (char *)v14 + (unsigned int)(v11 + 48);
      *((_QWORD *)v15 + 2) = 0LL;
      *((_DWORD *)v15 + 3) = a2;
      *(_QWORD *)v15 = 0x5446525453534645LL;
      *((_DWORD *)v15 + 2) = 1;
      *a3 = v14;
      *a5 = v12;
      *a4 = v15;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741675;
  }
  return v5;
}
