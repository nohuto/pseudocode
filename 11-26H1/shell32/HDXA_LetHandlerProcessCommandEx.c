/*
 * XREFs of HDXA_LetHandlerProcessCommandEx @ 0x180085FBC
 * Callers:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180038D58 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18035C330 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804866B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HDXA_LetHandlerProcessCommandEx(HDSA hdsa, _QWORD *Src, __int64 *a3, BOOL *a4)
{
  unsigned int v4; // edi
  __int64 *v5; // rsi
  BOOL *v6; // r12
  int v9; // r14d
  unsigned int v10; // r13d
  _QWORD *ItemPtr; // rax
  _QWORD *v12; // rbx
  unsigned int v13; // ecx
  __int64 v14; // rax
  BOOL v15; // eax
  size_t v16; // r8
  __int64 v17; // rcx
  int v19; // eax
  unsigned int v20; // [rsp+20h] [rbp-D8h]
  char v21; // [rsp+24h] [rbp-D4h] BYREF
  __int64 v22; // [rsp+28h] [rbp-D0h] BYREF
  _DWORD v23[4]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-B8h]

  v4 = 0;
  v5 = &v22;
  v22 = 0LL;
  v6 = (BOOL *)&v21;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v6 = a4;
  v9 = 0;
  *v6 = 0;
  *v5 = Src[2];
  v10 = *((_DWORD *)Src + 1) & 0xFBFFFFFF;
  v20 = *((_DWORD *)Src + 1);
  while ( v9 < *(_DWORD *)hdsa )
  {
    ItemPtr = DSA_GetItemPtr(hdsa, v9);
    v12 = ItemPtr;
    v13 = v10;
    if ( *((_DWORD *)ItemPtr + 9) )
      v13 = v20;
    *((_DWORD *)Src + 1) = v13;
    v14 = *(_QWORD *)((char *)ItemPtr + 20) - *(_QWORD *)&CLSID_ShellFileDefExt.Data1;
    if ( !v14 )
      v14 = *(_QWORD *)((char *)v12 + 28) - *(_QWORD *)CLSID_ShellFileDefExt.Data4;
    v15 = v14 && (v13 & 0x4000000) != 0;
    *v6 = v15;
    if ( Src[2] >= 0x10000uLL )
    {
      if ( (v12[2] & 0x40) != 0 )
      {
        v4 = -2147467259;
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v12 + 32LL))(*v12, Src);
        v4 = v19;
        if ( v19 >= 0 )
          goto LABEL_20;
        if ( v19 == -2147023673 || v19 == -2147023436 )
          return v4;
      }
    }
    else if ( *v5 >= (unsigned __int64)*((unsigned int *)v12 + 2) && *v5 < (unsigned __int64)*((unsigned int *)v12 + 3) )
    {
      memset_0(v23, 0, 0x68uLL);
      v16 = 104LL;
      if ( *(_DWORD *)Src <= 0x68u )
        v16 = *(unsigned int *)Src;
      memcpy_0(v23, Src, v16);
      v17 = *v12;
      v24 = (unsigned __int16)(*(_WORD *)v5 - *((_WORD *)v12 + 4));
      v23[0] = 104;
      v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v17 + 32LL))(v17, v23);
      if ( (v4 & 0x80000000) == 0 )
      {
LABEL_20:
        *v5 = 49150LL;
        return v4;
      }
      return v4;
    }
    ++v9;
  }
  return v4;
}
