/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801D2F20
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18007287C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1801D31D0 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, const struct tagRECT *a2, HWND *a3)
{
  bool v4; // zf
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v8; // r15
  int v9; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rdx
  int v11; // eax
  unsigned int v12; // esi
  int v13; // eax
  __int64 v14; // r9
  int v15; // ebx
  __int64 v17; // [rsp+60h] [rbp-39h] BYREF
  __int64 v18; // [rsp+68h] [rbp-31h] BYREF
  __int64 v19; // [rsp+70h] [rbp-29h] BYREF
  __int64 v20; // [rsp+78h] [rbp-21h] BYREF
  __int64 v21; // [rsp+80h] [rbp-19h]
  struct FOLDERSETTINGS *v22; // [rsp+88h] [rbp-11h]
  char *v23; // [rsp+90h] [rbp-9h]
  const struct tagRECT *v24; // [rsp+98h] [rbp-1h]
  __int128 v25; // [rsp+A0h] [rbp+7h] BYREF
  struct FOLDERSETTINGS v26; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v27; // [rsp+B8h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 163) == 0;
  v18 = 0LL;
  if ( !v4
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v18) >= 0 )
  {
    (*(void (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v18 + 40LL))(
      v18,
      &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
      (char *)this + 616);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 38);
  v17 = 0LL;
  v8 = (_QWORD *)((char *)this + 296);
  v9 = (**v7)(v7, &GUID_88e39e80_3578_11cf_ae69_08002b2e1262, &v17);
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 40);
  v26 = 0LL;
  if ( v9 < 0 )
  {
    CExplorerBrowser::_DetermineViewMode(this, v10, &v26);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct FOLDERSETTINGS *, unsigned __int64, const struct tagRECT *, HWND *))(**((_QWORD **)this + 38) + 72LL))(
                           *((_QWORD *)this + 38),
                           *v8,
                           &v26,
                           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                           a2,
                           a3);
  }
  else
  {
    v21 = *v8;
    v22 = &v26;
    v20 = 56LL;
    v25 = 0LL;
    v23 = (char *)this + 16;
    v24 = a2;
    if ( CExplorerBrowser::_DetermineViewMode(this, v10, &v26) )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v17 + 128LL))(v17, &v27, 4294967294LL);
      *(_QWORD *)&v25 = &v27;
    }
    else
    {
      *(_QWORD *)&v25 = 0LL;
    }
    v19 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
           v17,
           &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
           &v19) < 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 136LL))(v17, &v20);
    }
    else
    {
      if ( v21 )
      {
        v11 = 0;
        v12 = 2;
      }
      else
      {
        v11 = 1;
        v12 = 3;
      }
      if ( *((_QWORD *)this + 59) )
        v12 = v11;
      v13 = IsImmersivePicker(*((struct IUnknown **)this + 15));
      v14 = v12 | 0x10;
      if ( !v13 )
        v14 = v12;
      v15 = (*(__int64 (__fastcall **)(__int64, char *, __int64, __int64, int, UINT, UINT, _QWORD, const struct tagRECT *, char *))(*(_QWORD *)v19 + 160LL))(
              v19,
              v23,
              v21,
              v14,
              -1074266113,
              v22->fFlags,
              v22->ViewMode,
              v25,
              v24,
              (char *)&v25 + 8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( v15 >= 0 )
      *a3 = (HWND)*((_QWORD *)&v25 + 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v15;
}
