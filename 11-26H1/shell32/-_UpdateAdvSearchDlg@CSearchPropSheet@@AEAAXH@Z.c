/*
 * XREFs of ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x180511F2C
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x1805118B8 (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180511C40 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x180511E40 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x18057A2EC (-GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z.c)
 */

void __fastcall CSearchPropSheet::_UpdateAdvSearchDlg(CSearchPropSheet *this, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned int i; // esi
  CSearchPropSheet *v9; // rcx
  WPARAM v10; // rbx
  HWND Parent; // rax
  struct SEARCHOPTIONINFO *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2 - 30978;
  if ( v3 )
  {
    v4 = v3 - 4;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            if ( v7 == 1 )
            {
              for ( i = 0; i < 6; ++i )
              {
                v12 = 0LL;
                if ( (int)GetSearchOptionInfo(i, &v12) >= 0 )
                  CSearchPropSheet::_SetAdvSearchRegBoolValue(
                    v9,
                    *((const unsigned __int16 **)v12 + 1),
                    *((const unsigned __int16 **)v12 + 2),
                    *((_DWORD *)v12 + 6),
                    i);
              }
              SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
              CSearchPropSheet::_InitializeAdvSearchDlg(this);
            }
          }
          else
          {
            *((_DWORD *)this + 7) = *((_DWORD *)this + 7) == 0;
          }
        }
        else
        {
          *((_DWORD *)this + 6) = *((_DWORD *)this + 6) == 0;
        }
      }
      else
      {
        *((_DWORD *)this + 5) = *((_DWORD *)this + 5) == 0;
      }
    }
    else
    {
      *((_DWORD *)this + 4) = *((_DWORD *)this + 4) == 0;
    }
  }
  else
  {
    *((_DWORD *)this + 2) = *((_DWORD *)this + 2) == 0;
  }
  v10 = *(_QWORD *)this;
  Parent = GetParent(*(HWND *)this);
  SendMessageW(Parent, 0x468u, v10, 0LL);
}
