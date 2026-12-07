/*
 * XREFs of ?SetTargetContentType@DMMVIDPNPRESENTPATH@@QEBAJXZ
 * Callers:
 *     ?DmmUpdateContentOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 * Callees:
 *     ?DdiSetTargetContentType@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETTARGETCONTENTTYPE@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 */

__int64 __fastcall DMMVIDPNPRESENTPATH::SetTargetContentType(DMMVIDPNPRESENTPATH *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  ADAPTER_DISPLAY *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rax
  D3DDDI_VIDEO_PRESENT_TARGET_ID v7; // edx
  int v8; // eax
  unsigned int v9; // edi
  __int64 result; // rax
  _DXGKARG_SETTARGETCONTENTTYPE v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*((_QWORD *)this + 12) + 96LL);
  if ( !*(_QWORD *)(v2 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 40) + 88LL);
  if ( !*(_QWORD *)(v3 + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v4 = *(ADAPTER_DISPLAY **)(v3 + 8);
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v4) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 536;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 216LL) + 64LL) + 40LL) + 28LL) < 0x700Au )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 537;
  }
  if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v4, *(_DWORD *)(*((_QWORD *)this + 11) + 24LL)) )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)this + 12);
  v11 = 0LL;
  v7 = *(_DWORD *)(v6 + 24);
  LODWORD(v6) = *((_DWORD *)this + 41);
  v11.TargetId = v7;
  v11.ContentType = v6;
  v8 = ADAPTER_DISPLAY::DdiSetTargetContentType(v4, &v11, v5);
  v9 = v8;
  if ( v8 == -1073741637 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741637LL);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 552;
    return result;
  }
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry2(2LL, (__int64)this, v8);
  result = v9;
  WdLogGlobalForLineNumber = 558;
  return result;
}
