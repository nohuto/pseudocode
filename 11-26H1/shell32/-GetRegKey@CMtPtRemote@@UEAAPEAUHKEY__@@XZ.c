/*
 * XREFs of ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x1805ABA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801B07CC (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x1805A8E10 (-RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ.c)
 */

HKEY __fastcall CMtPtRemote::GetRegKey(CMtPtRemote *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this) )
    return CRegSupport::RSDuplicateRootKey(this);
  return (HKEY)v2;
}
