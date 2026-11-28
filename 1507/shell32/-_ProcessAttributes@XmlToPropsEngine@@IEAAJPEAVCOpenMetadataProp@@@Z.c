/*
 * XREFs of ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18051E1E4
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18051E494 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051E83C (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18051ED10 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 *     VarTypeFromStringCch @ 0x180556930 (VarTypeFromStringCch.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessAttributes(XmlToPropsEngine *this, LPVOID *a2)
{
  int i; // ebx
  const WCHAR *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  const WCHAR *v10; // rdi
  int v11; // eax
  int v12; // eax
  const WCHAR *v13; // rdi
  __int64 v14; // rbx
  __int64 *v15; // rbx
  __int64 v16; // [rsp+20h] [rbp-10h]
  char v17; // [rsp+70h] [rbp+40h] BYREF
  PCWSTR psz1; // [rsp+80h] [rbp+50h] BYREF
  PCWSTR psz2; // [rsp+88h] [rbp+58h] BYREF

  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1), &v17);
  for ( i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 64LL))(*((_QWORD *)this + 1));
        !i;
        i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1)) )
  {
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz2,
           0LL) >= 0 )
    {
      if ( a2 )
      {
        if ( StrCmpIW(L"schema", psz2) )
        {
          if ( !StrCmpIW(L"name", psz2) )
          {
            if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                   *((_QWORD *)this + 1),
                   &psz1,
                   0LL) >= 0 )
            {
              v6 = psz1;
              CoTaskMemFree(*a2);
              if ( v6 && *v6 )
              {
                v9 = -1LL;
                do
                  ++v9;
                while ( v6[v9] );
                _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v6, v9, v16, (char **)a2);
              }
              else
              {
                *a2 = 0LL;
              }
            }
            continue;
          }
          if ( !StrCmpIW(L"type", psz2) )
          {
            if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                   *((_QWORD *)this + 1),
                   &psz1,
                   0LL) >= 0 )
            {
              v10 = psz1;
              if ( psz1 )
              {
                v11 = lstrlenW(psz1);
                v12 = VarTypeFromStringCch(v10, v11);
              }
              else
              {
                v12 = -2147467259;
              }
              if ( v12 < 0 )
                *((_WORD *)a2 + 4) = 31;
            }
            continue;
          }
LABEL_37:
          XmlToPropsEngine::_StoreUnmappedEntity(this, XmlNodeType_Attribute);
          continue;
        }
        i = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
              *((_QWORD *)this + 1),
              &psz1,
              0LL);
        if ( i >= 0 && UrlCompareW(psz1, L"http://schemas.microsoft.com/windows/2008/propertynamespace", 0) )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
          *((_WORD *)a2 + 4) = 31;
          break;
        }
      }
      else
      {
        v13 = psz2;
        v14 = *(_QWORD *)(*(_QWORD *)this + 8LL);
        if ( v14 )
          v15 = *(__int64 **)(v14 + 32);
        else
          v15 = 0LL;
        if ( !v15 )
          goto LABEL_37;
        do
        {
          if ( *((_DWORD *)v15 + 2) == 1 && !StrCmpIW((PCWSTR)v15[2], v13) )
            break;
          if ( *((_DWORD *)v15 + 2) == 3 && !StrCmpIW((PCWSTR)v15[2], v13) )
            break;
          v15 = (__int64 *)*v15;
        }
        while ( v15 );
        if ( !v15 )
          goto LABEL_37;
        XmlToPropsEngine::_SaveStringValueIntoPropStore(this, (const struct XMLPROP_ITEM *)v15);
      }
    }
  }
  if ( i == 1 )
    return 0;
  return (unsigned int)i;
}
