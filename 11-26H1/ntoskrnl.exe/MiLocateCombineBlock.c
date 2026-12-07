/*
 * XREFs of MiLocateCombineBlock
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

__int64 *__fastcall MiLocateCombineBlock(__int64 a1, unsigned __int64 a2, unsigned int a3, int a4, _QWORD *a5)
{
  __int64 *v5; // rdi
  __int64 v8; // rsi
  KIRQL v11; // r9
  __int64 *v12; // rax
  LONG *v13; // rcx

  v5 = 0LL;
  v8 = 16 * ((a2 & 0xF) + 6);
  if ( a4 )
  {
    v11 = 17;
  }
  else
  {
    v11 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + (v8 | 8)));
  }
  v12 = *(__int64 **)(v8 + a1);
  if ( v12 )
  {
    while ( a2 <= v12[3] )
    {
      if ( a2 >= v12[3] )
      {
        if ( a3 > ((_DWORD)v12[6] & 0x1Fu) )
        {
          break;
        }
        if ( a3 >= ((_DWORD)v12[6] & 0x1Fu) )
        {
          if ( !a5 )
          {
            goto LABEL_17;
          }
          if ( *a5 > (unsigned __int64)v12[8] )
          {
            break;
          }
          if ( *a5 >= (unsigned __int64)v12[8] )
          {
LABEL_17:
            v5 = v12;
            if ( !v12[7] )
            {
              v5 = 0LL;
            }
            goto LABEL_8;
          }
        }
      }
      v12 = (__int64 *)*v12;
LABEL_7:
      if ( !v12 )
      {
        goto LABEL_8;
      }
    }
    v12 = (__int64 *)v12[1];
    goto LABEL_7;
  }
LABEL_8:
  if ( a4 )
  {
    return v5;
  }
  v13 = (LONG *)((v8 | 8) + a1);
  if ( v11 != 17 )
  {
    ExReleaseSpinLockShared(v13, v11);
    return v5;
  }
  ExReleaseSpinLockSharedFromDpcLevel(v13);
  return v5;
}
