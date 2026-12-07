/*
 * XREFs of PspRecordCrashedProcessIntoBlackbox
 * Callers:
 *     DbgkForwardException
 *     PsSetProcessFaultInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwPowerInformation
 */

void __fastcall PspRecordCrashedProcessIntoBlackbox(__int64 a1)
{
  unsigned __int16 *v1; // rbx
  int v2; // edi
  int v3; // eax
  _DWORD *Pool2; // rax
  void *v5; // rsi
  __int128 InputBuffer; // [rsp+30h] [rbp-58h] BYREF
  __int128 v7; // [rsp+40h] [rbp-48h]

  v1 = *(unsigned __int16 **)(a1 + 848);
  v2 = 0;
  InputBuffer = 0LL;
  v7 = 0LL;
  if ( v1 )
  {
    if ( *((_QWORD *)v1 + 1) )
    {
      v3 = *v1;
      if ( (_WORD)v3 )
      {
        v2 = v3 + 2;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v2 + 8), 'bBsP');
  v5 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 1;
    Pool2[1] = v2 + 8;
    if ( v2 )
    {
      memmove(Pool2 + 2, *((const void **)v1 + 1), *v1);
    }
    DWORD2(v7) = 13;
    *(_QWORD *)&InputBuffer = v5;
    *((_QWORD *)&InputBuffer + 1) = (unsigned int)(v2 + 8);
    ZwPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    ExFreePoolWithTag(v5, 'bBsP');
  }
}
