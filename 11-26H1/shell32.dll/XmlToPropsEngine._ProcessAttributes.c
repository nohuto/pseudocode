/*
 * XREFs of ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z
 *     ?SetType@COpenMetadataProp@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XmlToPropsEngine::_ProcessAttributes(XmlToPropsEngine *this, struct COpenMetadataProp *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rcx
  __int64 (*i)(void); // rax
  int v7; // ebx
  __int64 result; // rax
  const WCHAR *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // rbx
  const WCHAR *v14; // r14
  PCWSTR psz1; // [rsp+20h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h] BYREF

  v3 = *((_QWORD *)this + 1);
  v17 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 56LL))(v3, &v17);
  v5 = *((_QWORD *)this + 1);
  psz2 = 0LL;
  psz1 = 0LL;
  for ( i = *(__int64 (**)(void))(*(_QWORD *)v5 + 64LL); ; i = *(__int64 (**)(void))(**((_QWORD **)this + 1) + 72LL) )
  {
    v7 = i();
    if ( v7 )
    {
      break;
    }
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz2,
           0LL) < 0 )
    {
      continue;
    }
    if ( !a2 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)this + 8LL);
      if ( v12 )
      {
        v13 = *(__int64 **)(v12 + 32);
        v14 = psz2;
        if ( v13 )
        {
          do
          {
            if ( *((_DWORD *)v13 + 2) == 1 && !StrCmpIW((PCWSTR)v13[2], v14) )
            {
              break;
            }
            if ( *((_DWORD *)v13 + 2) == 3 && !StrCmpIW((PCWSTR)v13[2], v14) )
            {
              break;
            }
            v13 = (__int64 *)*v13;
          }
          while ( v13 );
          if ( v13 )
          {
            XmlToPropsEngine::_SaveStringValueIntoPropStore(this, (const struct XMLPROP_ITEM *)v13);
            continue;
          }
        }
      }
LABEL_30:
      XmlToPropsEngine::_StoreUnmappedEntity(this, 2u);
      continue;
    }
    if ( StrCmpIW(L"schema", psz2) )
    {
      if ( StrCmpIW(L"name", psz2) )
      {
        if ( StrCmpIW(L"type", psz2) )
        {
          goto LABEL_30;
        }
        if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
               *((_QWORD *)this + 1),
               &psz1,
               0LL) >= 0 )
        {
          COpenMetadataProp::SetType(a2, psz1);
        }
      }
      else if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
                  *((_QWORD *)this + 1),
                  &psz1,
                  0LL) >= 0 )
      {
        v9 = psz1;
        CoTaskMemFree(*(LPVOID *)a2);
        if ( v9 && *v9 )
        {
          _AllocString<CTCoAllocPolicy>(v11, v10, v9, a2);
        }
        else
        {
          *(_QWORD *)a2 = 0LL;
        }
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 128LL))(
             *((_QWORD *)this + 1),
             &psz1,
             0LL);
      if ( v7 >= 0 && UrlCompareW(psz1, L"http://schemas.microsoft.com/windows/2008/propertynamespace", 0) )
      {
        CoTaskMemFree(*(LPVOID *)a2);
        *(_QWORD *)a2 = 0LL;
        *((_WORD *)a2 + 4) = 31;
        break;
      }
    }
  }
  result = 0LL;
  if ( v7 != 1 )
  {
    return (unsigned int)v7;
  }
  return result;
}
