/*
 * XREFs of ?QueryInterface@CIconAndThumbnailOplockWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F8AA0
 * Callers:
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170970 (-QueryInterface@CIconAndThumbnailOplockWrapper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170980 (-QueryInterface@CIconAndThumbnailOplockWrapper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170990 (-QueryInterface@CIconAndThumbnailOplockWrapper@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801709A0 (-QueryInterface@CIconAndThumbnailOplockWrapper@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801709B0 (-QueryInterface@CIconAndThumbnailOplockWrapper@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801709C0 (-QueryInterface@CIconAndThumbnailOplockWrapper@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3314 (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::QueryInterface(
        CIconAndThumbnailOplockWrapper *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // r12d
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rbp
  __int64 v10; // rax
  _QWORD *v11; // rbp
  char *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rbp
  __int64 v15; // rax
  _QWORD *v16; // rbp
  __int64 v17; // rax
  _QWORD *v18; // rbp
  __int64 v19; // rax
  _QWORD *v20; // rbp
  __int64 v21; // rax
  _QWORD *v22; // rbp
  __int64 v23; // rax

  v6 = -2147467261;
  if ( !a3 )
    return v6;
  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v7 )
  {
    *a3 = this;
    goto LABEL_49;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  if ( !v8 )
  {
    v9 = (_QWORD *)((char *)this + 56);
    if ( *((_QWORD *)this + 7)
      || ((***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 15))(
            *((_QWORD *)this + 15),
            &GUID_000214eb_0000_0000_c000_000000000046,
            (char *)this + 56),
          *v9) )
    {
      *a3 = this;
    }
LABEL_49:
    if ( *a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 32);
      return 0;
    }
    goto LABEL_51;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v10 )
  {
    v11 = (_QWORD *)((char *)this + 64);
    if ( !*((_QWORD *)this + 8) )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 15))(
        *((_QWORD *)this + 15),
        &GUID_000214fa_0000_0000_c000_000000000046,
        (char *)this + 64);
      if ( !*v11 )
        goto LABEL_49;
    }
    v12 = (char *)this + 8;
    goto LABEL_48;
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
  if ( !v13 )
  {
    v14 = (_QWORD *)((char *)this + 72);
    if ( !*((_QWORD *)this + 9) )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 15))(
        *((_QWORD *)this + 15),
        &GUID_bb2e617c_0920_11d1_9a0b_00c04fc2d6c1,
        (char *)this + 72);
      if ( !*v14 )
        goto LABEL_49;
    }
    v12 = (char *)this + 16;
    goto LABEL_48;
  }
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
  if ( !v15 )
  {
    v16 = (_QWORD *)((char *)this + 80);
    if ( !*((_QWORD *)this + 10) )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 15))(
        *((_QWORD *)this + 15),
        &GUID_e357fccd_a995_4576_b01f_234630154e96,
        (char *)this + 80);
      if ( !*v16 )
        goto LABEL_49;
    }
    v12 = (char *)this + 24;
    goto LABEL_48;
  }
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IObjectWithSite.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IObjectWithSite.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IObjectWithSite.Data4;
  if ( !v17 )
  {
    v18 = (_QWORD *)((char *)this + 88);
    if ( !*((_QWORD *)this + 11) )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 15))(
        *((_QWORD *)this + 15),
        &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
        (char *)this + 88);
      if ( !*v18 )
        goto LABEL_49;
    }
    v12 = (char *)this + 32;
    goto LABEL_48;
  }
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IServiceProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IServiceProvider.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IServiceProvider.Data4;
  if ( !v19 )
  {
    v20 = (_QWORD *)((char *)this + 96);
    if ( !*((_QWORD *)this + 12) )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 15))(
        *((_QWORD *)this + 15),
        &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
        (char *)this + 96);
      if ( !*v20 )
        goto LABEL_49;
    }
    v12 = (char *)this + 40;
    goto LABEL_48;
  }
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IObjectProvider.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IObjectProvider.Data1 )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IObjectProvider.Data4;
  if ( !v21 )
  {
    v22 = (_QWORD *)((char *)this + 104);
    if ( !*((_QWORD *)this + 13) )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 15))(
        *((_QWORD *)this + 15),
        &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
        (char *)this + 104);
      if ( !*v22 )
        goto LABEL_49;
    }
    v12 = (char *)this + 48;
LABEL_48:
    *a3 = v12;
    goto LABEL_49;
  }
LABEL_51:
  v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
    v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IMarshal.Data4;
  if ( !v23 )
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 15))(
             *((_QWORD *)this + 15),
             a2,
             a3);
  return v6;
}
