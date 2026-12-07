/*
 * XREFs of NtGdiSelectClipPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?vDestroy@DC@@QEAAXXZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 */

_BOOL8 __fastcall NtGdiSelectClipPath(__int64 a1, unsigned int a2)
{
  BOOL v3; // ebx
  ULONG v4; // ecx
  __int64 v6; // r8
  DC *v7[14]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v9; // [rsp+98h] [rbp-68h]
  _BYTE v10[48]; // [rsp+E0h] [rbp-20h] BYREF
  struct REGION *v11; // [rsp+130h] [rbp+30h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  v3 = 0;
  if ( !v7[0] || a2 - 1 > 4 )
  {
    v4 = 87;
LABEL_3:
    EngSetLastError(v4);
LABEL_4:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
    return 0LL;
  }
  if ( !(unsigned int)DC::bInactive(v7[0]) )
  {
    v4 = 1003;
    goto LABEL_3;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v8, (struct XDCOBJ *)v7);
  if ( !v9 )
  {
    EngSetLastError(8u);
    DC::vDestroy(v7[0]);
    EPATHOBJ::vUnlock((__int64)v8);
    CAutoTGO::vUnguard((CAutoTGO *)v10);
    goto LABEL_4;
  }
  v6 = *(unsigned __int8 *)(*((_QWORD *)v7[0] + 122) + 214LL);
  v11 = 0LL;
  RGNMEMOBJ::vCreate((__int64)&v11, (__int64)v8, v6, 0LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v11);
  if ( v11 )
  {
    v3 = DC::iSelect(v7[0], v11, a2) != 0;
  }
  DC::vDestroy(v7[0]);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v11);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v11);
  EPATHOBJ::vUnlock((__int64)v8);
  CAutoTGO::vUnguard((CAutoTGO *)v10);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return v3;
}
