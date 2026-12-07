/*
 * XREFs of MiCreateCombineAnchor
 * Callers:
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiIncrementCombinedPte
 */

__int64 __fastcall MiCreateCombineAnchor(__int64 *a1, __int64 a2, __int64 ***a3)
{
  __int64 v3; // rdi
  __int64 v6; // r15
  __int64 v7; // rbp
  unsigned int v8; // esi
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  _QWORD *v11; // r9
  unsigned int v12; // edx
  __int64 **v13; // rbx

  v3 = *a1;
  v6 = a1[14];
  v7 = 16LL * (*(_DWORD *)(a2 + 8) & 0xF);
  v8 = 0;
  v9 = *a1 + 104;
  *a3 = 0LL;
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v7 + v9));
  v10 = *(_QWORD *)(a2 + 8);
  v11 = (_QWORD *)(a2 + 24);
  v12 = *(_DWORD *)(a2 + 32) & 0x1F;
  v13 = *(__int64 ***)(v3 + 16 * ((v10 & 0xF) + 6));
  if ( !v13 )
  {
    goto LABEL_8;
  }
  do
  {
    if ( v10 > (unsigned __int64)v13[3] )
    {
LABEL_5:
      v13 = (__int64 **)v13[1];
      continue;
    }
    if ( v10 >= (unsigned __int64)v13[3] )
    {
      if ( v12 > ((_DWORD)v13[6] & 0x1Fu) )
      {
        goto LABEL_5;
      }
      if ( v12 >= ((_DWORD)v13[6] & 0x1Fu) )
      {
        if ( !v11 )
        {
          break;
        }
        if ( *v11 > (unsigned __int64)v13[8] )
        {
          goto LABEL_5;
        }
        if ( *v11 >= (unsigned __int64)v13[8] )
        {
          break;
        }
      }
    }
    v13 = (__int64 **)*v13;
  }
  while ( v13 );
  if ( v13 && v13[7] )
  {
    if ( (unsigned int)MiIncrementCombinedPte(v6, (__int64)(v13 + 4), 1) )
    {
      v8 = -1073741302;
      *a3 = v13;
    }
    else
    {
      v8 = -1073741670;
    }
  }
LABEL_8:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v7 + v3 + 104));
  return v8;
}
