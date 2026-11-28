/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x180114A40
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x180114CF0 (-ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        _QWORD *pInvokeSetting,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  __int128 v5; // xmm0
  PROPID propid; // eax
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*(_QWORD *)(pInvokeSetting[3] + 32LL) )
    return 2147500037LL;
  v5 = *(_OWORD *)pInvokeSetting[2];
  propid = a2->propid;
  a3->vt = 8;
  if ( propid == 2 )
  {
    v8 = v5 - *(_QWORD *)&PKEY_Title.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Title.fmtid.Data1 )
      v8 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Title.fmtid.Data4;
    if ( v8 )
    {
      v9 = v5 - PKEY_Fonts_FontEmbeddability;
      if ( (_QWORD)v5 == PKEY_Fonts_FontEmbeddability )
        v9 = *((_QWORD *)&v5 + 1) + 0x150991D7EE64EC78LL;
      if ( !v9 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 40LL))(
                   *(_QWORD *)(pInvokeSetting[3] + 32LL),
                   &a3->ulVal);
        goto LABEL_9;
      }
      goto LABEL_8;
    }
    result = (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 16LL))(
               *(_QWORD *)(pInvokeSetting[3] + 32LL),
               a3);
  }
  else if ( propid == 11 )
  {
    v15 = v5 - *(_QWORD *)&PKEY_Copyright.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Copyright.fmtid.Data1 )
      v15 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Copyright.fmtid.Data4;
    if ( v15 )
      goto LABEL_8;
    result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 24LL))(
               *(_QWORD *)(pInvokeSetting[3] + 32LL),
               &a3->ulVal);
  }
  else if ( propid == 4 )
  {
    v10 = v5 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
      v10 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
    if ( v10 )
    {
      v11 = v5 - *(_QWORD *)&PKEY_Author.fmtid.Data1;
      if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Author.fmtid.Data1 )
        v11 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Author.fmtid.Data4;
      if ( !v11 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 48LL))(
                   *(_QWORD *)(pInvokeSetting[3] + 32LL),
                   &a3->ulVal);
        goto LABEL_9;
      }
      goto LABEL_8;
    }
    result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 32LL))(
               *(_QWORD *)(pInvokeSetting[3] + 32LL),
               &a3->ulVal);
  }
  else if ( propid == 15 )
  {
    v16 = v5 - *(_QWORD *)&PKEY_Company.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Company.fmtid.Data1 )
      v16 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Company.fmtid.Data4;
    if ( v16 )
      goto LABEL_8;
    result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 56LL))(
               *(_QWORD *)(pInvokeSetting[3] + 32LL),
               &a3->ulVal);
  }
  else
  {
    if ( propid != 3 )
    {
      if ( propid == 9 )
      {
        v14 = v5 - *(_QWORD *)&PKEY_Trademarks.fmtid.Data1;
        if ( (_QWORD)v5 == *(_QWORD *)&PKEY_Trademarks.fmtid.Data1 )
          v14 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_Trademarks.fmtid.Data4;
        if ( !v14 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 80LL))(
                     *(_QWORD *)(pInvokeSetting[3] + 32LL),
                     &a3->ulVal);
          goto LABEL_9;
        }
      }
LABEL_8:
      result = 2147500037LL;
      goto LABEL_9;
    }
    v12 = v5 - *(_QWORD *)&PKEY_FileDescription.fmtid.Data1;
    if ( (_QWORD)v5 == *(_QWORD *)&PKEY_FileDescription.fmtid.Data1 )
      v12 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_FileDescription.fmtid.Data4;
    if ( v12 )
    {
      v13 = v5 - *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1;
      if ( (_QWORD)v5 == *(_QWORD *)&PKEY_DRM_Description.fmtid.Data1 )
        v13 = *((_QWORD *)&v5 + 1) - *(_QWORD *)PKEY_DRM_Description.fmtid.Data4;
      if ( !v13 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 72LL))(
                   *(_QWORD *)(pInvokeSetting[3] + 32LL),
                   &a3->ulVal);
        goto LABEL_9;
      }
      goto LABEL_8;
    }
    result = (*(__int64 (__fastcall **)(_QWORD, ULONG *))(**(_QWORD **)(pInvokeSetting[3] + 32LL) + 64LL))(
               *(_QWORD *)(pInvokeSetting[3] + 32LL),
               &a3->ulVal);
  }
LABEL_9:
  if ( (_DWORD)result )
    a3->vt = 0;
  return result;
}
