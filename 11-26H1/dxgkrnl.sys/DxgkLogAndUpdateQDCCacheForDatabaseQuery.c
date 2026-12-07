/*
 * XREFs of ?DxgkLogAndUpdateQDCCacheForDatabaseQuery@@YAJIJIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@W4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddToCache@QDC_CACHE@@QEAAJIIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogDiagQDC@@YAIIQEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIJPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 */

__int64 __fastcall DxgkLogAndUpdateQDCCacheForDatabaseQuery(
        unsigned int a1,
        signed int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *Src,
        DISPLAYCONFIG_TOPOLOGY_ID a7,
        unsigned __int64 a8)
{
  unsigned int v11; // edi
  unsigned int v12; // r12d
  struct DXGGLOBAL *Global; // rax
  int v14; // eax

  v11 = 0;
  v12 = LogDiagQDC(a5, Src, a3, a4, a2, &a7, a8);
  if ( a2 >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v14 = QDC_CACHE::AddToCache(*((QDC_CACHE **)Global + 185), a1, v12, a3, a5, Src, &a7);
    v11 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(3LL, v14);
      WdLogGlobalForLineNumber = 1662;
    }
  }
  return v11;
}
