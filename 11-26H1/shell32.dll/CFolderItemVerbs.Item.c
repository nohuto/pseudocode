/*
 * XREFs of ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CFolderItemVerbs::Item(CFolderItemVerbs *this, const struct _GUID *a2, struct IUnknown **a3)
{
  unsigned int v6; // ebx
  LONGLONG v7; // rax
  IRecordInfo *v8; // xmm1_8
  LONG v9; // ebp
  UINT MenuItemID; // eax

  if ( !a3 )
  {
    return 2147942487LL;
  }
  *a3 = 0LL;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( LOWORD(a2->Data1) == 16396 )
    {
      v7 = *(_QWORD *)a2->Data4;
      if ( v7 )
      {
        v8 = *(IRecordInfo **)(v7 + 16);
        *a2 = *(const struct _GUID *)v7;
        *(_QWORD *)&a2[1].Data1 = v8;
      }
    }
    if ( LOWORD(a2->Data1) == 2 )
    {
      *(_DWORD *)a2->Data4 = *(__int16 *)a2->Data4;
    }
    else if ( LOWORD(a2->Data1) != 3 )
    {
      v6 = -2147467263;
LABEL_15:
      if ( *a3 && *((_DWORD *)this + 4) )
      {
        return (unsigned int)MakeSafeForScripting(a3, a2, (const struct _GUID *)a3);
      }
      else if ( v6 != -2147467263 )
      {
        return 0;
      }
      return v6;
    }
    v9 = *(_DWORD *)a2->Data4;
    v6 = 0;
    if ( v9 >= 0 && v9 <= GetMenuItemCount(*((HMENU *)this + 11)) )
    {
      MenuItemID = GetMenuItemID(*((HMENU *)this + 11), v9);
      CFolderItemVerb_Create(this, MenuItemID, (struct FolderItemVerb **)a3);
    }
    goto LABEL_15;
  }
  return (unsigned int)-2147024891;
}
