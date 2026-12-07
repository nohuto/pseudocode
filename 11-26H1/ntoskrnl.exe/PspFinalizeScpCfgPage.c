/*
 * XREFs of ?PspFinalizeScpCfgPage@@YAJV?$span@E$0?0@gsl@@W4_RTL_SCP_CFG_PAGE_TYPE@@PEAX2PEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@EK@Z
 * Callers:
 *     PsInitializeScpCfgPages
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall PspFinalizeScpCfgPage(gsl::details *a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // r9
  _DWORD *v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r9
  _QWORD *v10; // r9
  unsigned __int64 v11; // r9
  _QWORD *v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  unsigned __int64 v19; // rax

  v5 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 < 0x18uLL )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x140CEA530LL);
  }
  v6 = (_DWORD *)*((_QWORD *)a1 + 1);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v14 = v5 - 8;
    if ( v5 - 8 >= (unsigned __int64)(unsigned int)(*v6 + 2) )
    {
      v15 = (_QWORD *)((char *)v6 + (unsigned int)(*v6 + 2));
      if ( v15 )
      {
        *v15 = a3;
        if ( v14 >= (unsigned int)(v6[1] + 2) )
        {
          v16 = (_QWORD *)((char *)v6 + (unsigned int)(v6[1] + 2));
          if ( v16 )
          {
            *v16 = a3;
            if ( v14 >= (unsigned int)(v6[2] + 2) )
            {
              v17 = (_QWORD *)((char *)v6 + (unsigned int)(v6[2] + 2));
              if ( v17 )
              {
                *v17 = a3;
                if ( v14 >= (unsigned int)(v6[3] + 2) )
                {
                  v18 = (_QWORD *)((char *)v6 + (unsigned int)(v6[3] + 2));
                  if ( v18 )
                  {
                    *v18 = a3;
                    v19 = (unsigned int)(v6[4] + 2);
                    if ( v14 >= v19 )
                    {
                      if ( (_DWORD *)((char *)v6 + v19) )
                      {
                        *(_QWORD *)((char *)v6 + v19) = a5[12];
                        return 0LL;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    if ( !a2 )
    {
      return 0LL;
    }
    if ( a2 == 3 )
    {
      v7 = v5 - 8;
      v8 = (unsigned int)(*v6 + 2);
      if ( v5 - 8 >= v8 )
      {
        if ( (_DWORD *)((char *)v6 + v8) )
        {
          *(_QWORD *)((char *)v6 + v8) = a5[8];
          v9 = (unsigned int)(v6[1] + 2);
          if ( v7 >= v9 )
          {
            v10 = (_QWORD *)((char *)v6 + v9);
            if ( v10 )
            {
              *v10 = a5[9];
              v11 = (unsigned int)(v6[2] + 2);
              if ( v7 >= v11 )
              {
                v12 = (_QWORD *)((char *)v6 + v11);
                if ( v12 )
                {
                  *v12 = a5[10];
                  v13 = (unsigned int)(v6[3] + 2);
                  if ( v7 >= v13 )
                  {
                    if ( (_DWORD *)((char *)v6 + v13) )
                    {
                      *(_QWORD *)((char *)v6 + v13) = a5[11];
                      return 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 3221225485LL;
}
