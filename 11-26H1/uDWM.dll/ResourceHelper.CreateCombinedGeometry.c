/*
 * XREFs of ?CreateCombinedGeometry@ResourceHelper@@SAJPEBVCBaseGeometryProxy@@0W4Enum@MilCombineMode@@PEAPEAVCCombinedGeometryProxy@@@Z
 * Callers:
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CreateCombinedGeometryProxy@CCompositor@@QEAAJPEAPEAVCCombinedGeometryProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CCombinedGeometryProxy@@QEAAJW4Enum@MilCombineMode@@PEBVCBaseGeometryProxy@@1@Z
 */

__int64 __fastcall ResourceHelper::CreateCombinedGeometry(__int64 a1, __int64 a2, __int64 a3, CBaseObject **a4)
{
  CBaseObject *v4; // rbx
  signed __int32 v8; // eax
  __int64 v9; // rdx
  unsigned __int32 v10; // edi
  signed __int32 v11; // eax
  CBaseObject *v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = *a4;
  v4 = v13;
  if ( v13 )
  {
    CBaseObject::AddRef(v13);
  }
  else
  {
    v8 = CCompositor::CreateCombinedGeometryProxy(
           *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
           &v13);
    v10 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x6Fu, 0LL);
      v4 = v13;
      goto LABEL_9;
    }
    v4 = v13;
  }
  v11 = CCombinedGeometryProxy::Update((__int64)v4, v9, a1, a2);
  v10 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x72u, 0LL);
LABEL_9:
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
    return v10;
  }
  if ( *a4 )
  {
    CBaseObject::Release(*a4);
  }
  *a4 = v4;
  if ( v4 )
  {
    CBaseObject::AddRef(v4);
    goto LABEL_9;
  }
  return v10;
}
