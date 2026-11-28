/*
 * XREFs of ?IsFolder@CExclusionsList@DataModel@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801E229C
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801E1A60 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionsList::IsFolder(
        SystemSettings::DataModel::CExclusionsList *this,
        const WCHAR *a2,
        int *a3)
{
  DWORD FileAttributesW; // eax

  FileAttributesW = GetFileAttributesW(a2);
  if ( FileAttributesW == -1 )
    return 2147942414LL;
  *a3 = ((unsigned __int8)FileAttributesW >> 4) & 1;
  return 0LL;
}
