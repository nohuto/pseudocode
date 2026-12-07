/*
 * XREFs of RtlpHpAllocVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrReserve
 * Callees:
 *     ExAcquireSpinLockShared
 *     RtlHeapZero
 *     RtlpHpEnvAllocVA
 *     RtlpHpReleaseLockShared
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxCommit
 */

__int64 __fastcall RtlpHpAllocVA(
        unsigned __int64 *a1,
        __int64 *a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5,
        _BYTE *a6)
{
  _BYTE *v6; // rax
  char v7; // si
  int v12; // r10d
  unsigned int v13; // r11d
  unsigned int v14; // r13d
  unsigned int v15; // r9d
  int v16; // ebp
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 result; // rax
  char *v21; // rbx
  unsigned __int64 v22; // rcx
  __int64 v23; // rdi
  KIRQL v24; // al
  unsigned int v25; // r8d
  int v26; // [rsp+28h] [rbp-70h]
  __int64 v27; // [rsp+38h] [rbp-60h]

  v6 = a6;
  v7 = 0;
  v12 = (unsigned __int8)a6[3];
  v13 = (unsigned __int8)a6[1];
  v14 = (unsigned __int8)a6[2];
  if ( (_BYTE)v12 )
  {
    v15 = v12 - 1;
  }
  else
  {
    v15 = -1;
  }
  v16 = (unsigned __int8)a6[1];
  if ( (*a6 & 8) != 0 )
  {
    v7 = 1;
  }
  v17 = *a2;
  v18 = *a2 - 1;
  if ( a4 == 0x2000 )
  {
    a6 = (_BYTE *)(v17 - (v18 & 0xFFFFF) + 0xFFFFF);
    if ( v15 == -1 )
    {
      v23 = *((_QWORD *)v6 + 1);
      v24 = ExAcquireSpinLockShared(dword_140E692F8);
      v25 = 0;
      v21 = (char *)&unk_140E69308;
      while ( v25 < dword_140E69304 )
      {
        if ( *((_QWORD *)v21 + 3) )
        {
          ++v25;
          if ( (((unsigned __int8)v21[46] >> 1) & 7) == v16
            && v21[45] == (_BYTE)v14
            && *((_QWORD *)v21 + 4) == v23
            && ((v21[46] & 0x10) != 0) == v7 )
          {
            goto LABEL_21;
          }
        }
        v21 += 48;
      }
      v21 = 0LL;
LABEL_21:
      RtlpHpReleaseLockShared(dword_140E692F8, 1, v24);
    }
    else
    {
      v21 = (char *)&unk_140E69308 + 48 * v15;
    }
    v22 = RtlpHpVaMgrAlloc((__int64)v21, (unsigned __int64 *)&a6, a3);
    if ( !v22 )
    {
      return 3221225626LL;
    }
    *a2 = (__int64)a6;
    *a1 = v22;
    return 0LL;
  }
  v19 = v17 - (v18 & 0xFFF) + 4095;
  a6 = (_BYTE *)v19;
  if ( (unsigned __int8)v13 < 2u || (unsigned __int8)v13 >= 5u )
  {
    result = RtlpHpEnvAllocVA(a1, (__int64 *)&a6, a3, a4, a5, v26, v13, v27, v14);
    if ( (int)result < 0 )
    {
      return result;
    }
    v19 = (__int64)a6;
    goto LABEL_9;
  }
  result = RtlpHpVaMgrCtxCommit((__int64)&unk_140E68A98, *a1, v19, a5);
  if ( (int)result >= 0 )
  {
    if ( (a4 & 0x40000000) != 0 )
    {
      RtlHeapZero((_OWORD *)*a1, v19);
    }
LABEL_9:
    *a2 = v19;
    return 0LL;
  }
  return result;
}
