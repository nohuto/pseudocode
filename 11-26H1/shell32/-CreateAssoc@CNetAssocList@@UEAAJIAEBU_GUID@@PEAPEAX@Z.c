/*
 * XREFs of ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801AE800
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1801AE8CC (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 */

__int64 __fastcall CNetAssocList::CreateAssoc(CNetAssocList *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 result; // rax
  const wchar_t *v5; // rdx
  GUID *v6; // rcx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  char v12; // dl

  result = 2147500037LL;
  if ( !a2 )
  {
    v5 = (const wchar_t *)((char *)this + 84);
    goto LABEL_3;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v5 = (const wchar_t *)((char *)this + 340);
LABEL_3:
    if ( !*v5 )
      return result;
    goto LABEL_4;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v12 = *((_BYTE *)this + 76);
    if ( v12 == 3 )
    {
      v5 = L"NetShare";
    }
    else
    {
      if ( v12 != 2 )
        return result;
      v5 = L"NetServer";
    }
    goto LABEL_4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 76) != 2 )
      return result;
    v5 = L"NetCastleServer";
    goto LABEL_4;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( *((_DWORD *)this + 20) || *((_BYTE *)this + 76) != 3 )
      return result;
    v5 = L"Directory";
LABEL_4:
    v6 = &CLSID_AssocFixedProgidElement;
    return AssocElemCreateForClass(v6, v5, a3, a4);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v5 = L"Network";
    goto LABEL_4;
  }
  if ( v11 == 1 && !*((_DWORD *)this + 20) )
  {
    v5 = L"Folder";
    v6 = &CLSID_AssocFolderElement;
    return AssocElemCreateForClass(v6, v5, a3, a4);
  }
  return result;
}
