/*
 * XREFs of NtGdiPathToRegion
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vDestroy@DC@@QEAAXXZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 */

__int64 __fastcall NtGdiPathToRegion(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rdi
  ULONG v5; // ecx
  DC *v6[14]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v8; // [rsp+98h] [rbp-68h]
  _BYTE v9[48]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v10; // [rsp+128h] [rbp+28h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  v1 = 0LL;
  if ( !v6[0] )
  {
    v5 = 87;
LABEL_9:
    EngSetLastError(v5);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
    return 0LL;
  }
  if ( !(unsigned int)DC::bInactive(v6[0]) )
  {
    v5 = 1003;
    goto LABEL_9;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v7, (struct XDCOBJ *)v6);
  if ( v8 )
  {
    v2 = *(unsigned __int8 *)(*((_QWORD *)v6[0] + 122) + 214LL);
    v10 = 0LL;
    RGNMEMOBJ::vCreate((__int64)&v10, (__int64)v7, v2, 0LL);
    if ( v10 )
    {
      v3 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v10);
      if ( !v3 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v10);
      }
    }
    else
    {
      v3 = 0LL;
    }
    v1 = v3;
  }
  else
  {
    EngSetLastError(8u);
  }
  DC::vDestroy(v6[0]);
  EPATHOBJ::vUnlock((__int64)v7);
  CAutoTGO::vUnguard((CAutoTGO *)v9);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
  return v1;
}
