/*
 * XREFs of DxgkEngIsRedirectionDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall DxgkEngIsRedirectionDC(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v3, a1);
  if ( v3[0] )
  {
    v1 = *(_DWORD *)(v3[0] + 36LL) & 0x4000;
  }
  else
  {
    v1 = 1;
  }
  DCOBJA::~DCOBJA((DCOBJA *)v3);
  return v1;
}
