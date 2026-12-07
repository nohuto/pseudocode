/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 * Callees:
 *     ??0CUADBLog@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z
 *     ?Release@CUADBLog@@QEAAKXZ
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
      if ( !v3 || (int)CUADBLog::Initialize(v3, v1, 1) >= 0 )
      {
        goto LABEL_5;
      }
      CUADBLog::Release(v4);
    }
    LODWORD(v4) = 0;
LABEL_5:
    RegCloseKey(v1);
    LODWORD(v0) = (_DWORD)v4;
  }
  return (int)v0;
}
