/*
 * XREFs of ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18051E5C4
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18051E494 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051CFF4 (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x18051DD48 (-_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18051E494 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051E83C (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x18051EA98 (-_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18051ED10 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElementChildren(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        struct COpenMetadataProp *a3)
{
  const struct XMLPROP_ITEM *v6; // r12
  XmlNodeType v7; // ecx
  int v8; // eax
  int CurrentIndex; // r14d
  LPVOID *v10; // rdi
  const unsigned __int16 *v11; // rbx
  const struct XMLPROP_ITEM *MappedElementItem; // rax
  const struct XMLPROP_ITEM *v13; // rbx
  int v15; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 *v16; // [rsp+28h] [rbp-8h] BYREF
  XmlNodeType v17; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+78h] [rbp+48h] BYREF
  int v19; // [rsp+88h] [rbp+58h] BYREF

  v17 = XmlNodeType_None;
  v6 = a2;
  while ( 1 )
  {
    v10 = 0LL;
    CurrentIndex = (*(__int64 (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
                     *((_QWORD *)this + 1),
                     &v17);
    if ( CurrentIndex )
      return (unsigned int)CurrentIndex;
    v7 = v17;
    if ( v17 == XmlNodeType_Element )
    {
      CurrentIndex = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
                       *((_QWORD *)this + 1),
                       &v16,
                       0LL);
      if ( CurrentIndex < 0 )
        goto LABEL_39;
      MappedElementItem = XmlToPropsEngine::_FindMappedElementItem(this, v16);
      v13 = MappedElementItem;
      CurrentIndex = 0;
      if ( MappedElementItem
        && (*((_DWORD *)MappedElementItem + 2) == 6 && *((_DWORD *)MappedElementItem + 10) == 1
         || *((_DWORD *)MappedElementItem + 2) == 7 && *((_DWORD *)MappedElementItem + 8) == 1) )
      {
        CurrentIndex = CXPContext::GetCurrentIndex(*(CXPContext **)this, MappedElementItem, (unsigned __int8 *)&v18);
        if ( CurrentIndex >= 0 && v18 != -1 )
          v13 = 0LL;
      }
      if ( CurrentIndex < 0 )
        goto LABEL_39;
      if ( v13 || *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        v8 = XmlToPropsEngine::_ProcessElement(this, v13, 0);
LABEL_38:
        CurrentIndex = v8;
LABEL_39:
        v7 = v17;
        goto LABEL_40;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1)) )
        goto LABEL_39;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), &v19) >= 0 )
      {
        while ( !(*(unsigned int (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
                   *((_QWORD *)this + 1),
                   &v17)
             && (v17 != XmlNodeType_EndElement
              || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), &v15) < 0
              || v15 != v19 + 1) )
          ;
      }
    }
    else
    {
      if ( v17 > XmlNodeType_Attribute )
      {
        if ( v17 <= XmlNodeType_CDATA )
        {
          if ( v6 )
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
                v10 = *(LPVOID **)(*(_QWORD *)this + 16LL);
                if ( v10 )
                {
                  v11 = *(const unsigned __int16 **)a3;
                  CoTaskMemFree(v10[5]);
                  v10[5] = (LPVOID)v11;
                  v10 = 0LL;
                  *(_QWORD *)a3 = 0LL;
                }
              }
            }
            else
            {
              CurrentIndex = XmlToPropsEngine::_SaveStringValueIntoPropStore(this, a2);
            }
            v6 = (const struct XMLPROP_ITEM *)v10;
            goto LABEL_39;
          }
          if ( *(_QWORD *)(*(_QWORD *)this + 16LL) )
          {
LABEL_6:
            v8 = XmlToPropsEngine::_StoreUnmappedEntity(this, v17);
            goto LABEL_38;
          }
        }
        else if ( (unsigned int)(v17 - 7) <= 1 )
        {
          goto LABEL_6;
        }
      }
LABEL_40:
      if ( v7 == XmlNodeType_EndElement )
        return (unsigned int)CurrentIndex;
    }
  }
}
