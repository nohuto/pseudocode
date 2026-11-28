/*
 * XREFs of ?OnAppsFolderUpdateHint@CTileController@@UEAAJXZ @ 0x18058D660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

__int64 __fastcall CTileController::OnAppsFolderUpdateHint(CTileController *this)
{
  _DWORD *v1; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 88);
  if ( v1 && *v1 )
  {
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(*((_QWORD *)this + 88));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 85) + 856LL))(*((_QWORD *)this + 85));
    *((_BYTE *)this + 720) = 1;
  }
  return 0LL;
}
