/*
 * XREFs of HalpIommuDmarPageTableMarkHiberPhase
 * Callers:
 *     HalpIommuDomainMarkHiberLogicalRange
 * Callees:
 *     __security_check_cookie
 *     PoSetHiberRange
 */

void __fastcall HalpIommuDmarPageTableMarkHiberPhase(
        PVOID MemoryMap,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  int v9; // r12d
  unsigned __int64 v10; // rbp
  __int64 v11; // rbx
  unsigned int v12; // r9d
  unsigned int v13; // edx
  unsigned __int64 v14; // r10
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  _OWORD v22[3]; // [rsp+30h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(a2 + 16);
  v22[0] = v4;
  memset(&v22[1], 0, 32);
  if ( a4 )
  {
    v9 = *(_DWORD *)(a2 + 28);
    v10 = 0LL;
    LODWORD(v11) = 0;
    do
    {
      v12 = *(_DWORD *)(a2 + 24) - 1;
      while ( 1 )
      {
        v13 = *(_DWORD *)(a2 + 4LL * (unsigned int)v11 + 36);
        if ( (unsigned int)v11 >= v12 )
        {
          break;
        }
        v14 = (1 << v13 << v9) + v4;
        if ( v13 < 0x40 )
        {
          v15 = (1LL << v13) - 1;
        }
        else
        {
          v15 = -1;
        }
        v4 = *(_QWORD *)(v14 + 8LL * (v15 & (unsigned int)(a3 >> *(_DWORD *)(a2 + 4LL * (unsigned int)v11 + 60))));
        if ( !v4 )
        {
          return;
        }
        v11 = (unsigned int)(v11 + 1);
        *((_QWORD *)v22 + v11) = v4;
      }
      if ( v13 < 0x40 )
      {
        v16 = (1LL << v13) - 1;
      }
      else
      {
        v16 = -1LL;
      }
      v17 = v16 & (a3 >> *(_DWORD *)(a2 + 4LL * (unsigned int)v11 + 60));
      v18 = (unsigned int)((1 << *(_DWORD *)(a2 + 4LL * v12 + 36)) - v17);
      if ( a4 - v10 <= v18 )
      {
        v18 = a4 - v10;
      }
      PoSetHiberRange(MemoryMap, 2u, (PVOID)(v4 + (unsigned int)((_DWORD)v17 << v9)), v18 << v9, 'DlaH');
      v19 = a3 + (v18 << 12);
      if ( v19 < a3 )
      {
        break;
      }
      v10 += v18;
      if ( (_DWORD)v11 )
      {
        do
        {
          v20 = (unsigned int)(v11 - 1);
          v21 = 1LL << *(_DWORD *)(a2 + 4 * v20 + 60);
          if ( (v21 & v19) == (v21 & a3) )
          {
            break;
          }
          LODWORD(v11) = v11 - 1;
        }
        while ( (_DWORD)v20 );
      }
      a3 += v18 << 12;
      v4 = *((_QWORD *)v22 + (unsigned int)v11);
    }
    while ( v10 < a4 );
  }
}
