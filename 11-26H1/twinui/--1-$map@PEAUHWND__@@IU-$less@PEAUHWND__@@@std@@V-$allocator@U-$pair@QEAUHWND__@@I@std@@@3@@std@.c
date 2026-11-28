/*
 * XREFs of ??1?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAA@XZ @ 0x18022B304
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$1 @ 0x1803BDF76 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$1.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$16 @ 0x1803C3D2A (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$16.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$17 @ 0x1803C3D43 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<HWND__ *,unsigned int>::~map<HWND__ *,unsigned int>(void **a1)
{
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::~_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>(a1);
}
