/*
 * XREFs of ??0CGraphicsDeviceManager@@IEAA@_N@Z
 * Callers:
 *     ?Create@CGraphicsDeviceManager@@SAJ_NPEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CGraphicsDeviceManager *__fastcall CGraphicsDeviceManager::CGraphicsDeviceManager(CGraphicsDeviceManager *this)
{
  __int64 v1; // rcx
  char v2; // dl

  CBaseObject::CBaseObject(this);
  *(_QWORD *)v1 = &CGraphicsDeviceManager::`vftable';
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_QWORD *)(v1 + 32) = 0LL;
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_BYTE *)(v1 + 120) = 0;
  *(_BYTE *)(v1 + 121) = v2;
  *(_QWORD *)(v1 + 104) = v1 + 96;
  *(_QWORD *)(v1 + 96) = v1 + 96;
  return (CGraphicsDeviceManager *)v1;
}
