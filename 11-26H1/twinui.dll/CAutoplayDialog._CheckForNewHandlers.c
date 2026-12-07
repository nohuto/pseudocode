/*
 * XREFs of ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoplayDialog::_CheckForNewHandlers(CAutoplayDialog *this, int a2)
{
  int v2; // ebx
  int v5; // eax
  unsigned __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, unsigned __int64, struct IAutoplayHandlerList **); // rbx
  int v9; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct IAutoplayHandlerList **); // rbx
  struct IAutoplayHandlerList *v12; // rdx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  int v19; // [rsp+60h] [rbp+8h] BYREF
  struct IAutoplayHandlerList *v20; // [rsp+70h] [rbp+18h] BYREF

  v2 = 1;
  if ( !*((_DWORD *)this + 106) )
  {
    v5 = -*((_DWORD *)this + 97);
    v20 = 0LL;
    v6 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(v5 != 0);
    if ( a2 )
    {
      v7 = *((_QWORD *)this + 52);
      v8 = *(__int64 (__fastcall **)(__int64, unsigned __int64, struct IAutoplayHandlerList **))(*(_QWORD *)v7 + 136LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      v9 = v8(v7, v6, &v20);
    }
    else
    {
      v10 = *((_QWORD *)this + 51);
      v11 = *(__int64 (__fastcall **)(__int64, struct IAutoplayHandlerList **))(*(_QWORD *)v10 + 136LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      v9 = v11(v10, &v20);
    }
    v2 = v9;
    if ( v9 >= 0 )
    {
      v19 = 0;
      v2 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      if ( v2 >= 0 )
      {
        v2 = 1;
        if ( v19 > 0 )
        {
          v12 = v20;
          *((_DWORD *)this + 118) = 1;
          v2 = CAutoplayDialog::_PopulateUIFromNewHandlerList(this, v12);
          if ( v2 >= 0 )
          {
            v13 = *((_DWORD *)this + 88);
            *((_DWORD *)this + 82) = *((_DWORD *)this + 82) & 0xFFFFFFF3 | 4;
            CAutoPlayHandlerChooser::AppendID(this, L"NewOptions", v13);
            CAutoPlayHandlerChooser::ShowTimeout(this, 0, 1);
            CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(this, 1, *((_DWORD *)this + 88), a2);
            v17 = CAutoplayDialog::_TryShowUI(this, v14, v15, v16);
            if ( (int)(v17 + 0x80000000) < 0 || v17 == -2147024713 )
            {
              if ( a2 )
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
                  *((_QWORD *)this + 52),
                  1LL,
                  0LL,
                  v6);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
                  *((_QWORD *)this + 52),
                  1LL,
                  *((_QWORD *)this + 43),
                  v6);
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 104LL))(
                  *((_QWORD *)this + 51),
                  1LL,
                  0LL);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 51) + 104LL))(
                  *((_QWORD *)this + 51),
                  1LL,
                  *((_QWORD *)this + 43));
              }
            }
            CAutoPlayHandlerChooser::SelectHandler(this, *((const unsigned __int16 **)this + 43));
            CoTaskMemFree(*((LPVOID *)this + 43));
            v2 = 0;
            *((_QWORD *)this + 43) = 0LL;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  }
  return (unsigned int)v2;
}
