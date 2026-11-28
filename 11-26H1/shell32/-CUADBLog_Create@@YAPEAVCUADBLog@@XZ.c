/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008B598
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B630 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18008B0E0 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 *     ??0CUADBLog@@IEAA@XZ @ 0x18008B200 (--0CUADBLog@@IEAA@XZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18008B7B0 (-Release@CUADBLog@@QEAAKXZ.c)
 */

int CUADBLog_Create(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  CUADBLog *v2; // rax
  CUADBLog *v3; // rax
  CUADBLog *v4; // rbx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    v2 = (CUADBLog *)operator new(0xB20uLL);
    if ( v2 )
    {
      v3 = CUADBLog::CUADBLog(v2);
      v4 = v3;
      if ( !v3 || CUADBLog::Initialize(v3, v1, 1u) >= 0 )
        goto LABEL_5;
      CUADBLog::Release(v4);
    }
    LODWORD(v4) = 0;
LABEL_5:
    RegCloseKey(v1);
    LODWORD(v0) = (_DWORD)v4;
  }
  return (int)v0;
}
