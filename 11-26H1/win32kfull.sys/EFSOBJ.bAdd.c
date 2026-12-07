/*
 * XREFs of ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 * Callers:
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 * Callees:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 */

__int64 __fastcall EFSOBJ::bAdd(const wchar_t ***a1, __int64 a2, int a3, char a4, int a5)
{
  __int64 v5; // rbx
  unsigned int v6; // edi
  int v7; // r14d
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // r13d
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int8 *v15; // rbx
  unsigned __int8 v16; // cl
  unsigned __int64 v17; // rsi
  int v18; // r14d
  __int64 v20; // rbx
  __int64 v21; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-8h]
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF
  int v24; // [rsp+80h] [rbp+50h]

  v24 = a3;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = 0;
  v7 = a5;
  v23 = 0LL;
  v21 = a2;
  v10 = *(int *)(v5 + 40);
  LODWORD(v23) = a3;
  v22 = v10 + v5 + 16;
  v11 = v10;
  BYTE5(v23) = a5;
  v12 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    BYTE4(v23) = 2;
    if ( a5 == 1 )
    {
      if ( (_DWORD)v10 )
      {
        LOBYTE(v10) = *(_BYTE *)(v10 + v5);
      }
      else
      {
        LODWORD(v10) = *(unsigned __int8 *)(v5 + 44);
      }
      BYTE5(v23) = v10;
    }
  }
  EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v23, (struct PFEOBJ *)&v21);
  if ( v12 )
  {
    if ( v7 == 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL) )
      {
        v15 = (unsigned __int8 *)(v11 + v5 + 1);
        v16 = *v15;
        if ( *v15 != 1 )
        {
          v17 = v22;
          v18 = v24;
          do
          {
            if ( v16 > 0xFDu )
            {
              break;
            }
            if ( (unsigned __int64)v15 >= v17 )
            {
              break;
            }
            BYTE5(v23) = v16;
            LODWORD(v23) = v18;
            BYTE4(v23) = 2;
            HIWORD(v23) = 0;
            EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v23, (struct PFEOBJ *)&v21);
            v16 = *++v15;
          }
          while ( *v15 != 1 );
        }
      }
    }
  }
  else if ( *(_DWORD *)(a2 + 132) )
  {
    BYTE4(v23) = 3;
    do
    {
      v20 = *(unsigned __int8 *)(v6 + a2 + 140);
      HIWORD(v23) = *(unsigned __int8 *)(v6 + a2 + 140);
      BYTE5(v23) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14, v13) + 96) + 19656LL) + 196 * v20 + 128);
      EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v23, (struct PFEOBJ *)&v21);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 132) );
  }
  return 1LL;
}
