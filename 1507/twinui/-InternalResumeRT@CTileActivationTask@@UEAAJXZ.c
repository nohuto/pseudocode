/*
 * XREFs of ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ @ 0x1800278C4 (-IsEmpty@-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE71C (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?_GetSimpleItemForCommandingSuggestion@CTileActivationTask@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B15AC (-_GetSimpleItemForCommandingSuggestion@CTileActivationTask@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18051C898 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18052B6E8 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?GetCommandingItemRunCommandAndParam@@YAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18057B9D4 (-GetCommandingItemRunCommandAndParam@@YAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4 (-VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CTileActivationTask::InternalResumeRT(CTileActivationTask *this)
{
  int TileVerb; // esi
  struct IShellItem *v3; // rbx
  _WORD *v4; // rax
  bool v5; // zf
  const unsigned __int16 *v6; // rdx
  int v7; // eax
  int v8; // ecx
  bool v9; // al
  const unsigned __int16 *v10; // rsi
  CTileActivationTask *v11; // rcx
  int SimpleItemForCommandingSuggestion; // eax
  struct IShellItem *v13; // r8
  _BYTE v15[24]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+38h] [rbp-28h] BYREF
  char v17; // [rsp+50h] [rbp-10h]
  struct IShellItem *v18; // [rsp+90h] [rbp+30h] BYREF
  struct IShellItem *v19; // [rsp+98h] [rbp+38h] BYREF
  struct IShellItem *v20; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  TileVerb = CMarshalInterfaceOnce<IShellItem>::Unmarshal(
               (LPSTREAM **)this + 15,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&v18);
  if ( TileVerb >= 0 )
  {
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v15, v18);
    TileVerb = TileVerbs::GetTileVerb(*((_DWORD *)this + 34), &v16);
    if ( TileVerb < 0 )
    {
LABEL_24:
      CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v15);
      goto LABEL_25;
    }
    v3 = 0LL;
    v19 = 0LL;
    pv = 0LL;
    if ( (v17 & 1) != 0 )
    {
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      if ( (int)GetCommandingItemRunCommandAndParam(v18, (unsigned __int16 **)&pv, (unsigned __int16 **)&v19) < 0
        || (v4 = (_WORD *)*((_QWORD *)this + 12)) != 0LL && *v4
        || (unsigned __int8)CMemString<CMemString_PolicyCoTaskMem>::IsEmpty(&v19) )
      {
        v3 = v19;
      }
      else
      {
        v3 = v19;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 96,
          (__int64)v19,
          0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    v5 = *((_DWORD *)this + 34) == 14;
    v20 = 0LL;
    if ( v5 || *((_DWORD *)this + 38) == 2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( (int)CAppTileHelper::GetTaskbarPinnableItem((CAppTileHelper *)v15, &v20) >= 0 && IsVerbRegistered(v20, v6) )
      {
        TileVerb = CTileActivationTask::_ExecuteItem(this, L"opennewwindow", v20);
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        CoTaskMemFree(v3);
        CoTaskMemFree(pv);
        goto LABEL_24;
      }
    }
    v7 = VerifyAppsFolderItem((struct IShellItem2 *)v18);
    v8 = *((_DWORD *)this + 34);
    v9 = v7 >= 0;
    if ( v8 != 1 || v9 )
    {
      v10 = (const unsigned __int16 *)*((_QWORD *)&v16 + 1);
      v19 = 0LL;
      if ( v9 )
      {
LABEL_21:
        v13 = v18;
LABEL_22:
        TileVerb = CTileActivationTask::_ExecuteItem(this, v10, v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        goto LABEL_23;
      }
    }
    else
    {
      v10 = 0LL;
      v19 = 0LL;
    }
    if ( v8 != 28 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      SimpleItemForCommandingSuggestion = CTileActivationTask::_GetSimpleItemForCommandingSuggestion(v11, v18, &v19);
      v13 = v19;
      if ( SimpleItemForCommandingSuggestion >= 0 )
        goto LABEL_22;
    }
    goto LABEL_21;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)TileVerb;
}
