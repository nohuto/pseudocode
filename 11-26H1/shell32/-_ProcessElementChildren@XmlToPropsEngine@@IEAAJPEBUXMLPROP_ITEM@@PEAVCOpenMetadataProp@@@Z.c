/*
 * XREFs of ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1804B0368
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804B0238 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804AC2F8 (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x1804AFBC8 (-_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804B0238 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B0800 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x1804B0A04 (-_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1804B0FEC (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElementChildren(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        struct COpenMetadataProp *a3)
{
  __int64 v4; // rcx
  const struct XMLPROP_ITEM *v7; // r14
  int v8; // eax
  int CurrentIndex; // edi
  __int64 v10; // r14
  const unsigned __int16 *v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  const struct XMLPROP_ITEM *MappedElementItem; // rax
  unsigned __int8 **v15; // r9
  const struct XMLPROP_ITEM *v16; // rbx
  CXPContext *v17; // rcx
  __int64 v18; // rcx
  unsigned __int16 *v20; // [rsp+20h] [rbp-20h] BYREF
  XmlNodeType v21; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+2Ch] [rbp-14h] BYREF
  int v23; // [rsp+30h] [rbp-10h] BYREF

  v21 = XmlNodeType_None;
  v4 = *((_QWORD *)this + 1);
  v7 = a2;
  while ( 1 )
  {
    CurrentIndex = (*(__int64 (__fastcall **)(__int64, XmlNodeType *))(*(_QWORD *)v4 + 48LL))(v4, &v21);
    if ( CurrentIndex )
      return (unsigned int)CurrentIndex;
    if ( v21 != XmlNodeType_Element )
    {
      if ( v21 == XmlNodeType_Text || v21 == XmlNodeType_CDATA )
      {
        if ( v7 )
        {
          if ( a3 && *(_QWORD *)a3 )
          {
            CurrentIndex = XmlToPropsEngine::_SaveValueIntoPropStore(
                             this,
                             a2,
                             *(const unsigned __int16 **)a3,
                             *((_WORD *)a3 + 4));
            if ( CurrentIndex >= 0 )
            {
              v10 = *(_QWORD *)(*(_QWORD *)this + 16LL);
              if ( v10 )
              {
                v11 = *(const unsigned __int16 **)a3;
                CoTaskMemFree(*(LPVOID *)(v10 + 40));
                *(_QWORD *)(v10 + 40) = v11;
                *(_QWORD *)a3 = 0LL;
              }
            }
            goto LABEL_17;
          }
          v12 = XmlToPropsEngine::_SaveStringValueIntoPropStore(this, a2);
        }
        else
        {
          if ( !*(_QWORD *)(*(_QWORD *)this + 16LL) )
            goto LABEL_40;
          v12 = XmlToPropsEngine::_StoreUnmappedEntity(this, v21);
        }
        CurrentIndex = v12;
LABEL_17:
        v7 = 0LL;
        goto LABEL_40;
      }
      if ( (unsigned int)(v21 - 7) > 1 )
        goto LABEL_40;
      v8 = XmlToPropsEngine::_StoreUnmappedEntity(this, v21);
      goto LABEL_39;
    }
    v13 = *((_QWORD *)this + 1);
    v20 = 0LL;
    CurrentIndex = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD))(*(_QWORD *)v13 + 112LL))(
                     v13,
                     &v20,
                     0LL);
    if ( CurrentIndex < 0 )
      goto LABEL_40;
    MappedElementItem = XmlToPropsEngine::_FindMappedElementItem(this, v20);
    CurrentIndex = 0;
    v16 = MappedElementItem;
    if ( MappedElementItem
      && (*((_DWORD *)MappedElementItem + 2) == 6 && *((_DWORD *)MappedElementItem + 10) == 1
       || *((_DWORD *)MappedElementItem + 2) == 7 && *((_DWORD *)MappedElementItem + 8) == 1)
      && (v17 = *(CXPContext **)this,
          v22 = 0,
          CurrentIndex = CXPContext::GetCurrentIndex(v17, MappedElementItem, (unsigned __int8 *)&v22, v15),
          CurrentIndex >= 0)
      && v22 != -1 )
    {
      v16 = 0LL;
    }
    else
    {
      if ( CurrentIndex < 0 )
        goto LABEL_40;
      if ( v16 )
      {
LABEL_38:
        v8 = XmlToPropsEngine::_ProcessElement(this, v16, 0);
LABEL_39:
        CurrentIndex = v8;
        goto LABEL_40;
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)this + 16LL) )
      goto LABEL_38;
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1)) )
    {
      v18 = *((_QWORD *)this + 1);
      v22 = 0;
      v23 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 192LL))(v18, &v22) >= 0 )
      {
        while ( !(*(unsigned int (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
                   *((_QWORD *)this + 1),
                   &v21)
             && (v21 != XmlNodeType_EndElement
              || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), &v23) < 0
              || v23 != v22 + 1) )
          ;
      }
      goto LABEL_41;
    }
LABEL_40:
    if ( v21 == XmlNodeType_EndElement )
      return (unsigned int)CurrentIndex;
LABEL_41:
    v4 = *((_QWORD *)this + 1);
  }
}
