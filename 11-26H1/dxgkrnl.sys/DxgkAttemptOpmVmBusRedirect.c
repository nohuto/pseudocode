/*
 * XREFs of DxgkAttemptOpmVmBusRedirect
 * Callers:
 *     DpiPdoHandleOpmIoctls
 * Callees:
 *     ?FindMappingFromGuestId@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_GUEST@1@PEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 *     ?VmBusSendOpmRequest@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@IIPEAXK1PEAK@Z
 *     _DXGKCALLONEXIT__lambda_7b4755c08e4d7f460c48a8b9357412e3____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_::_lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_
 *     DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79___
 */

__int64 __fastcall DxgkAttemptOpmVmBusRedirect(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int *a7,
        _DWORD *a8)
{
  _DWORD *v11; // rsi
  DXGGLOBAL *Global; // rax
  DXG_GUEST_GLOBAL_VMBUS *v13; // rdi
  struct DXGGLOBAL *v14; // rax
  unsigned int v15; // ebx
  char v17[8]; // [rsp+40h] [rbp-49h] BYREF
  struct _LUID v18; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-39h]
  __int128 v20; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v21[80]; // [rsp+70h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+E0h] [rbp+57h] BYREF

  v22 = a3;
  v17[0] = 0;
  v20 = *(_OWORD *)lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_::_lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_(
                     &v18,
                     (__int64)&v22,
                     (__int64)v17);
  DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79_((__int64)v21, &v20);
  v11 = a8;
  *a8 = -1073741823;
  Global = DXGGLOBAL::GetGlobal();
  if ( DXGGLOBAL::IsVmConnectedToHost(Global)
    && (v13 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 212)) != 0LL
    && (*(_QWORD *)&v20 = a1,
        v18 = 0LL,
        v19 = 0,
        *((_QWORD *)&v20 + 1) = a2,
        v14 = DXGGLOBAL::GetGlobal(),
        (int)REMOTEMONITORMAPPING::FindMappingFromGuestId(
               (struct _KTHREAD **)v14 + 38161,
               (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v20,
               (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v18) >= 0) )
  {
    v15 = 1;
    v17[0] = 1;
    *v11 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpmRequest(v13, v18, v19, v22, a4, a5, a6, a7);
  }
  else
  {
    v15 = 0;
  }
  DXGKCALLONEXIT__lambda_7b4755c08e4d7f460c48a8b9357412e3____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v21);
  return v15;
}
