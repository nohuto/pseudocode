/*
 * XREFs of InternalGetIpInterfaceTable
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo
 * Callees:
 *     FillIpInterfaceRow
 *     GetCurrentThreadCompartmentId
 *     GetModuleIdFromFamily
 *     NetioAllocateMibTable
 *     ValidateAddressFamily
 */

__int64 __fastcall InternalGetIpInterfaceTable(__int64 a1, __int16 a2, _QWORD *a3)
{
  NET_IF_COMPARTMENT_ID v5; // r12d
  unsigned int v6; // ebx
  __int64 i; // rsi
  unsigned int *v8; // r14
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int Table; // eax
  int v14; // edi
  unsigned int v15; // edx
  unsigned int v16; // eax
  __int64 j; // rbx
  __int64 result; // rax
  _DWORD *v19; // rsi
  int v20; // r14d
  __int64 k; // rbx
  __int64 m; // rdi
  __int64 v23; // r11
  __int64 v24; // [rsp+20h] [rbp-69h]
  __int64 v25; // [rsp+30h] [rbp-59h]
  __int64 v26; // [rsp+40h] [rbp-49h]
  __int64 v27; // [rsp+50h] [rbp-39h]
  __int64 v28; // [rsp+60h] [rbp-29h]
  __int128 v29; // [rsp+70h] [rbp-19h] BYREF
  __int128 v30; // [rsp+80h] [rbp-9h] BYREF
  __int128 v31; // [rsp+90h] [rbp+7h]
  _OWORD v32[4]; // [rsp+A0h] [rbp+17h] BYREF
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // [rsp+F0h] [rbp+67h]
  __int64 v34; // [rsp+100h] [rbp+77h] BYREF
  _DWORD *v35; // [rsp+108h] [rbp+7Fh] BYREF

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v35 = 0LL;
  v34 = 0LL;
  v5 = CurrentThreadCompartmentId;
  v32[0] = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  if ( !a3 || !ValidateAddressFamily(a2) )
  {
    return 3221225485LL;
  }
  v6 = 0;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( a2 != FamilyTable[(unsigned int)(1 - i)] )
    {
      v8 = (unsigned int *)&v34 + i;
      ModuleIdFromFamily = GetModuleIdFromFamily(FamilyTable[i], FamilyTable, (char *)&v29 + 8 * i, (char *)v32 + 8 * i);
      LOBYTE(v28) = 0;
      LODWORD(v27) = 32;
      LODWORD(v26) = 88;
      LODWORD(v25) = 240;
      LODWORD(v24) = 8;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                7LL,
                v11,
                v24,
                v12,
                v25,
                (__int64)&v30 + 8 * i,
                v26,
                v10,
                v27,
                (__int64)v8,
                v28);
      v14 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          goto LABEL_19;
        }
        *v8 = 0;
      }
      if ( *v8 )
      {
        v15 = 0;
        v5 = CurrentThreadCompartmentId;
        do
        {
          v16 = v6 + 1;
          if ( *(_DWORD *)(*((_QWORD *)&v30 + i) + 88LL * v15 + 4) != CurrentThreadCompartmentId )
          {
            v16 = v6;
          }
          ++v15;
          v6 = v16;
        }
        while ( v15 < *v8 );
      }
      else
      {
        v5 = CurrentThreadCompartmentId;
      }
    }
  }
  v14 = NetioAllocateMibTable(v6, 0xA8u, &v35);
  if ( v14 < 0 )
  {
LABEL_19:
    for ( j = 0LL; j != 2; ++j )
    {
      NsiFreeTable(*((_QWORD *)v32 + j), *((_QWORD *)&v32[-1] + j), *((_QWORD *)&v30 + j), *((_QWORD *)&v29 + j));
    }
    return (unsigned int)v14;
  }
  v19 = v35;
  v20 = 0;
  for ( k = 0LL; k != 2; ++k )
  {
    for ( m = 0LL; (unsigned int)m < *((_DWORD *)&v34 + k); m = (unsigned int)(m + 1) )
    {
      v23 = 88LL * (unsigned int)m + *((_QWORD *)&v30 + k);
      if ( *(_DWORD *)(v23 + 4) == v5 )
      {
        FillIpInterfaceRow(
          FamilyTable[k],
          (__int64)&v19[42 * v20++ + 2],
          (_QWORD *)(*((_QWORD *)v32 + k) + 8 * m),
          *((_QWORD *)&v32[-1] + k) + 240LL * (unsigned int)m,
          v23,
          (_BYTE *)(*((_QWORD *)&v29 + k) + 32LL * (unsigned int)m));
      }
    }
    NsiFreeTable(*((_QWORD *)v32 + k), *((_QWORD *)&v32[-1] + k), *((_QWORD *)&v30 + k), *((_QWORD *)&v29 + k));
  }
  *v19 = v20;
  result = 0LL;
  *a3 = v19;
  return result;
}
