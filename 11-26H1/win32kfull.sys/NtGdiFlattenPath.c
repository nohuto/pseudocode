/*
 * XREFs of NtGdiFlattenPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 */

__int64 __fastcall NtGdiFlattenPath(__int64 a1)
{
  ULONG v1; // ecx
  DC *v3[14]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v4[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v5; // [rsp+98h] [rbp-68h]
  _BYTE v6[48]; // [rsp+E0h] [rbp-20h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  if ( !v3[0] )
  {
    v1 = 6;
LABEL_3:
    EngSetLastError(v1);
    goto LABEL_10;
  }
  if ( !(unsigned int)DC::bInactive(v3[0]) )
  {
    v1 = 1003;
    goto LABEL_3;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v4, (struct XDCOBJ *)v3);
  if ( v5 && (unsigned __int8)EPATHOBJ::bFlatten((__int64)v4) )
  {
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v4);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
    return 1LL;
  }
  EngSetLastError(8u);
  EPATHOBJ::vUnlock((__int64)v4);
  CAutoTGO::vUnguard((CAutoTGO *)v6);
LABEL_10:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return 0LL;
}
