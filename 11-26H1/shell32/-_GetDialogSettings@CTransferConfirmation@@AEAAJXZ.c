/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180385830
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1803820F0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800369C0 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1800AD1AC (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180383B50 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180384E8C (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x180384F58 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803860C0 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x180386394 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803871DC (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x180387270 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  unsigned int v2; // r9d
  const GUID *v3; // r8
  __int64 v4; // rsi
  int v5; // r9d
  const struct tagDLGINFO *v6; // r10
  int v7; // r11d
  unsigned int ElevatedDialogSettings; // eax
  unsigned int v9; // edi
  unsigned int i; // r9d
  __int64 v11; // rdi
  int v12; // r9d
  int v13; // r11d
  int v14; // eax
  int v15; // edx
  LPVOID *v16; // r8
  unsigned int j; // r9d
  __int64 v18; // rdi
  int v19; // r9d
  int v20; // r11d
  int v21; // edx
  int v22; // eax
  int v23; // r10d
  int v24; // r11d
  const GUID *v25; // rcx
  int v26; // r10d
  int v27; // r9d
  int v28; // r8d
  _QWORD *v29; // rcx
  int v30; // r10d
  _QWORD *v31; // rcx
  const GUID *v32; // rcx
  const GUID *v33; // rcx
  const GUID *v34; // r8
  const GUID *v35; // rcx
  const GUID *v36; // rcx
  const GUID *v37; // rcx
  const GUID *v38; // rcx
  struct IShellItem **v39; // rcx
  int v40; // r15d
  int v41; // esi
  int v42; // esi
  const GUID *v43; // rcx
  int v44; // r9d
  int v45; // r14d
  int v46; // edi
  const GUID *v47; // rcx
  int v48; // r9d
  const GUID *v49; // rcx
  int v50; // r9d
  const GUID *v51; // rcx
  int v52; // r9d
  int v53; // r11d
  const GUID *v54; // rcx
  int v55; // r9d
  int v56; // r9d
  void **v57; // rax
  _QWORD *v58; // r8
  bool v59; // al
  int v60; // r9d
  int v61; // r11d
  DWORD v62; // esi
  int v63; // edx
  int v64; // r15d
  int v65; // r8d
  int v66; // r14d
  unsigned int k; // ecx
  int v68; // eax
  int v69; // r12d
  __int64 v70; // rcx
  va_list *Arguments; // rdi
  __int64 v72; // r8
  unsigned int Error; // eax
  enum SHSTOCKICONID lpBuffer; // [rsp+20h] [rbp-E0h]
  int lpBuffera; // [rsp+20h] [rbp-E0h]
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v79[5]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v80[128]; // [rsp+80h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 44) = 4;
  v2 = 0;
  v3 = (const GUID *)((char *)this + 92);
  while ( v2 < 0x38 )
  {
    v4 = 56LL * v2;
    if ( IsEqualGUID(v3, *(const GUID **)((char *)&off_1805F8CC0 + v4)) )
    {
      if ( (*((_BYTE *)this + 80) & 0x40) != 0 )
      {
        ElevatedDialogSettings = CTransferConfirmation::_GetElevatedDialogSettings(this, v6);
      }
      else
      {
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&unk_1805F8CC8 + v4));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&unk_1805F8CCC + v4),
          *(_DWORD *)((char *)&unk_1805F8CD0 + v4),
          *(_DWORD *)((char *)&unk_1805F8CD8 + v4),
          *(enum SHSTOCKICONID *)((char *)&unk_1805F8CD4 + v4));
        if ( *(_DWORD *)((char *)&unk_1805F8CDC + v4) )
          CTransferConfirmation::_AddStatus(this);
        ElevatedDialogSettings = CTransferConfirmation::_AddItems(
                                   (struct IShellItem **)this,
                                   *(_DWORD *)((char *)&unk_1805F8CE0 + v4),
                                   (const struct CONFIRM_ITEM_INFO *)((char *)&unk_1805F8CE4 + v4));
      }
      v9 = ElevatedDialogSettings;
      *((_BYTE *)this + 328) = byte_1805F8CF4[v4];
      return v9;
    }
    v2 = v7 + v5;
  }
  for ( i = 0; i < 8; i = v13 + v12 )
  {
    v11 = 48LL * i;
    if ( IsEqualGUID(v3, *(const GUID **)((char *)&off_180621C90 + v11)) )
    {
      CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&unk_180621C98 + v11));
      CTransferConfirmation::_SetResources(
        this,
        *(_DWORD *)((char *)&unk_180621C9C + v11),
        *(_DWORD *)((char *)&unk_180621CA0 + v11),
        v14,
        (enum SHSTOCKICONID)-1);
      v15 = *(_DWORD *)((char *)&unk_180621CAC + v11);
      v16 = (LPVOID *)((char *)&unk_180621CB0 + v11);
      goto LABEL_84;
    }
  }
  for ( j = 0; j < 4; j = v20 + v19 )
  {
    v18 = 9LL * j;
    if ( IsEqualGUID(v3, (const GUID *)*(&off_180621B70 + 9 * j)) )
    {
      v21 = dword_180621B78[2 * v18];
      if ( *((_DWORD *)this + 21) != 1 && *((_DWORD *)this + 21) != 2 && *((_DWORD *)this + 21) != 6 )
        v21 = dword_180621B98[2 * v18];
      CTransferConfirmation::_SetDialog(this, v21);
      CTransferConfirmation::_SetResources(this, v23, v24, v22, (enum SHSTOCKICONID)-1);
      v15 = dword_180621BA0[2 * v18];
      v16 = (LPVOID *)((char *)&unk_180621BA4 + 8 * v18);
      goto LABEL_84;
    }
  }
  if ( IsEqualGUID(v3, &STCONFIRM_RECYCLE_MULTIPLE) )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    v27 = v26 + 16854;
    lpBuffer = SIID_RECYCLERFULL;
    v28 = 144;
LABEL_29:
    *((_DWORD *)this + 20) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, v28, v27, lpBuffer);
    return 0;
  }
  if ( IsEqualGUID(v25, &STCONFIRM_PERMANENTDELETE_MULTIPLE) )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    v27 = v30 + 16855;
    lpBuffer = -1;
    v28 = 16710;
    goto LABEL_29;
  }
  if ( !_(v29, &STCONFIRM_UNEXPECTED_ERROR) && !_(v31, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR) )
  {
    if ( !IsEqualGUID(v32, &STCONFIRM_DELETE_CLOUDFILE)
      && !IsEqualGUID(v33, &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE)
      && !IsEqualGUID(v35, &STCONFIRM_DELETE_CLOUDFOLDER)
      && !IsEqualGUID(v36, &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE)
      && !IsEqualGUID(v37, &STCONFIRM_PERMANENTDELETE_CLOUDFILE)
      && !IsEqualGUID(v38, &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
    {
      CTransferConfirmation::_SetDialog(this, 16896);
      CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
      v9 = 0;
      if ( !*((_QWORD *)this + 15) )
        return v9;
      v16 = pv;
      v39 = (struct IShellItem **)this;
      *(_OWORD *)pv = 0LL;
      if ( *((_QWORD *)this + 16) )
        v15 = 2;
      else
        v15 = 1;
      return (unsigned int)CTransferConfirmation::_AddItems(v39, v15, (const struct CONFIRM_ITEM_INFO *)v16);
    }
    v40 = 0;
    v41 = -((*((_DWORD *)this + 20) & 0x400) != 0);
    *((_DWORD *)this + 20) &= 0xFFFFFFD7;
    v42 = (v41 & 0xF) + 16976;
    if ( IsEqualGUID(v34, &STCONFIRM_DELETE_CLOUDFILE) )
    {
      v45 = 16877;
      v46 = v44 != 0 ? 16985 : 16980;
      goto LABEL_57;
    }
    if ( IsEqualGUID(v43, &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE) )
    {
      v45 = 16979;
      v46 = v48 != 0 ? 16986 : 16981;
      goto LABEL_57;
    }
    if ( IsEqualGUID(v47, &STCONFIRM_DELETE_CLOUDFOLDER) )
    {
      v45 = 16884;
      v46 = v50 != 0 ? 16987 : 16982;
      goto LABEL_57;
    }
    if ( IsEqualGUID(v49, &STCONFIRM_PERMANENTDELETE_CLOUDFILE) )
    {
      v45 = 16877;
      v46 = v52 != 0 ? 16988 : 16977;
      v40 = 16777;
      goto LABEL_54;
    }
    if ( IsEqualGUID(v51, &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE) )
    {
      v42 = 16899;
      v40 = 16710;
      v46 = v55 != 0 ? 16989 : 16983;
      v45 = 16979;
    }
    else
    {
      if ( IsEqualGUID(v54, &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
      {
        v45 = 16884;
        v40 = 16715;
        v46 = v56 != 0 ? 16990 : 16984;
LABEL_54:
        v42 = 16899;
        if ( *((_QWORD *)this + 15) )
        {
          pv[0] = 0LL;
          CTransferConfirmation::_AddItems((struct IShellItem **)this, v53, (const struct CONFIRM_ITEM_INFO *)pv);
        }
        goto LABEL_57;
      }
      v46 = 0;
      v45 = 0;
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
LABEL_57:
    if ( (*((_DWORD *)this + 20) & 0x400) != 0 && *((_QWORD *)this + 15) )
    {
      *(_DWORD *)Buffer = 0;
      v57 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 59);
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        *((struct IShellItem **)this + 15),
        (unsigned __int16 **)v57,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)Buffer);
      *((_BYTE *)this + 328) = 1;
    }
    CTransferConfirmation::_SetResources(this, v45, v40, v46, (enum SHSTOCKICONID)-1);
    CTransferConfirmation::_SetDialog(this, v42);
    return 0;
  }
  v9 = -2147418113;
  _GetFileOpFromSTGOP(*((enum STGOP *)this + 21));
  v59 = _(v58, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR);
  v62 = *((_DWORD *)this + 34);
  v63 = v60 + 17120;
  v64 = v60 + 17128;
  v65 = v61;
  v66 = (8 * v59) | 0x4200;
  for ( k = 0; k < 0x36; k += v61 )
  {
    if ( v62 == dword_18066C680[4 * k] )
    {
      v66 = dword_18066C684[4 * k];
      v65 = 0;
      v63 = dword_18066C688[4 * k];
      v64 = dword_18066C68C[4 * k];
      break;
    }
  }
  v68 = *((_DWORD *)this + 22);
  if ( !v68 )
    v64 = v63;
  v69 = v60 + (v68 != 0 ? 16881 : 16874);
  if ( v65 )
  {
    ShipAssert(2049LL, v62);
    v70 = *((_QWORD *)this + 16);
    v79[0] = &pszStart;
    Arguments = 0LL;
    v79[1] = &pszStart;
    v79[2] = &pszStart;
    v79[3] = &pszStart;
    v79[4] = &pszStart;
    pv[0] = 0LL;
    if ( (v70 || (v70 = *((_QWORD *)this + 15)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v70 + 40LL))(v70, 2147684353LL, pv) >= 0 )
    {
      Arguments = (va_list *)v79;
      v79[0] = pv[0];
    }
    *(_QWORD *)Buffer = 0LL;
    if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v62, 0, Buffer, 0, Arguments)
      || (v9 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 0x41EAu,
                 v72,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffera,
                 (char *)Buffer),
          (v9 & 0x80000000) == 0) )
    {
      if ( LoadStringW(hinst, 0x41E9u, v80, 128) )
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)this + 280,
                  v80,
                  v62,
                  *(_QWORD *)Buffer);
      else
        Error = ResultFromKnownLastError();
      v9 = Error;
      LocalFree(*(HLOCAL *)Buffer);
    }
    CoTaskMemFree(pv[0]);
  }
  CTransferConfirmation::_SetDialog(this, v66);
  CTransferConfirmation::_SetResources(this, v69, 0, v64, (enum SHSTOCKICONID)-1);
  if ( *((_QWORD *)this + 15) )
  {
    v16 = pv;
    v15 = 2;
    *(_OWORD *)pv = 0LL;
    if ( !*((_QWORD *)this + 16) )
      v15 = 1;
LABEL_84:
    v39 = (struct IShellItem **)this;
    return (unsigned int)CTransferConfirmation::_AddItems(v39, v15, (const struct CONFIRM_ITEM_INFO *)v16);
  }
  return v9;
}
