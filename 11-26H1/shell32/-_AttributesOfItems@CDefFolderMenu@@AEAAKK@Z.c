/*
 * XREFs of ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x18003CEB4
 * Callers:
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x18003C9E4 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::_AttributesOfItems(CDefFolderMenu *this, DWORD a2)
{
  IDataObject *v3; // rcx
  DWORD v5; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  DWORD pdwAttributes; // [rsp+30h] [rbp-18h] BYREF

  pdwAttributes = 0;
  v3 = (IDataObject *)*((_QWORD *)this + 16);
  if ( v3 && SHGetAttributesFromDataObject(v3, a2, &pdwAttributes, 0LL) != 1
    || (v7 = *((_QWORD *)this + 19), pdwAttributes = a2, v7)
    && (v8 = *((unsigned int *)this + 60), (_DWORD)v8)
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, DWORD *))(*(_QWORD *)v7 + 72LL))(
         v7,
         v8,
         *((_QWORD *)this + 29),
         &pdwAttributes) >= 0 )
  {
    v5 = pdwAttributes;
  }
  else
  {
    v5 = 0;
  }
  return a2 & v5;
}
