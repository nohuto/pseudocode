/*
 * XREFs of ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?EnsureWriteableInteraction@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@_N1PEBGPEAPEAVCInteractionMarshaler@2@@Z
 *     ?SetClipRectangleHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 *     ?SetTransformMatrixHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 *     ?SetTransformParent@CVisualMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@_NPEA_N@Z
 * Callees:
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?RegisterResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreateInternalPrivateResource(
        DirectComposition::CConnection **this,
        unsigned int a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  int v6; // ebx
  struct DirectComposition::CResourceMarshaler *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DirectComposition::CResourceMarshaler *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v6 = DirectComposition::CApplicationChannel::CreatePrivateMarshaler(
         (DirectComposition::CApplicationChannel *)this,
         a2,
         &v11);
  if ( v6 >= 0 )
  {
    v7 = v11;
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v11 + 32LL))(v11)
      && (v6 = DirectComposition::CConnection::AcquireShellResourceAccess(this[5], v8), v6 < 0)
      || (v6 = (**(__int64 (__fastcall ***)(struct DirectComposition::CResourceMarshaler *))v7)(v7), v6 < 0)
      || (v6 = DirectComposition::CApplicationChannel::RegisterResource(
                 (DirectComposition::CApplicationChannel *)this,
                 v7),
          v6 < 0) )
    {
      (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CConnection **))(*(_QWORD *)v7 + 208LL))(
        v7,
        this);
      (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, __int64))(*(_QWORD *)v7 + 88LL))(v7, 1LL);
    }
    if ( v6 >= 0 )
    {
      if ( a2 == 3 )
      {
        v9 = *(_QWORD *)((*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v11 + 96LL))(v11)
                       + 80);
        if ( (*(_DWORD *)(v9 + 24) & 1) == 0 )
        {
          *(_QWORD *)(v9 + 8) = this[63];
          this[63] = (DirectComposition::CConnection *)v9;
          *(_DWORD *)(v9 + 24) |= 1u;
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 48));
        }
      }
      *a3 = v11;
    }
  }
  return (unsigned int)v6;
}
