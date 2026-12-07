/*
 * XREFs of NtGdiIsDcInXfer
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 */

__int64 __fastcall NtGdiIsDcInXfer(__int64 a1, __int64 a2)
{
  int v3; // eax
  _QWORD v5[9]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v5, a1);
  v3 = 0;
  if ( v5[0] )
  {
    LOBYTE(v3) = *(_DWORD *)(v5[0] + 2136LL) != 0;
    v6 = v3;
    GreProbeAndWriteToUntrustedVa(a2, 4LL, (__int64)&v6, 4LL, 1LL);
    DCOBJA::~DCOBJA((DCOBJA *)v5);
    return 0LL;
  }
  else
  {
    DCOBJA::~DCOBJA((DCOBJA *)v5);
    return 3221225485LL;
  }
}
