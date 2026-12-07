/*
 * XREFs of ??1AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA@XZ
 * Callers:
 *     ?bCreateFontFileView@@YAHPEBUFONTFILEVIEW@@PEBUtagDOWNLOADFONTHEADER@@KPEAPEAPEAU1@K@Z
 *     ?ComputeFileviewCheckSumInFontDriverAddressSpace@@YAKPEAPEAUFONTFILEVIEW@@I@Z
 * Callees:
 *     ??1AttachProcessObj@Gre@@QEAA@XZ
 */

void __fastcall UmfdHostLifeTimeManager::AutoAttachFonDrvProcess::~AutoAttachFonDrvProcess(
        UmfdHostLifeTimeManager::AutoAttachFonDrvProcess *this)
{
  ULONG v2; // ecx
  __int64 v3; // rcx

  if ( *((_BYTE *)this + 64) )
  {
    v2 = *((_DWORD *)this + 17);
    if ( v2 )
    {
      EngSetLastError(v2);
    }
  }
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    GreReleasePushLockShared(v3);
    *((_QWORD *)this + 7) = 0LL;
  }
  Gre::AttachProcessObj::~AttachProcessObj((_KAPC_STATE *)this);
}
