/*
 * XREFs of ?SetTransformMatrixHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 * Callers:
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callees:
 *     ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetResourceBufferProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetTransformMatrixHelper(
        DirectComposition::CVisualMarshaler *this,
        DirectComposition::CConnection **a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  __int64 v7; // rcx
  struct DirectComposition::CResourceMarshaler *v10; // rax
  char v11; // r14
  struct DirectComposition::CResourceMarshaler *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  int v16; // eax
  bool *v17; // rax
  struct DirectComposition::CResourceMarshaler *v18; // [rsp+60h] [rbp+8h] BYREF

  v7 = *((_QWORD *)this + 17);
  if ( !v7 )
  {
    goto LABEL_10;
  }
  v10 = (struct DirectComposition::CResourceMarshaler *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 160LL))(v7);
  v11 = 0;
  v18 = v10;
  v12 = v10;
  if ( !v10 )
  {
    goto LABEL_3;
  }
  if ( *((_QWORD *)v10 + 3) != 1LL )
  {
LABEL_10:
    v18 = 0LL;
LABEL_3:
    v11 = 1;
    v13 = DirectComposition::CApplicationChannel::CreateInternalPrivateResource(a2, 0x55u, &v18);
    v12 = v18;
    v14 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_4;
    }
  }
  v16 = DirectComposition::CApplicationChannel::SetResourceBufferProperty((__int64)a2, (__int64)v12, 17LL, a3, a4);
  v14 = v16;
  if ( !v11 )
  {
    return v14;
  }
  if ( v16 >= 0 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(
      (RTL_GENERIC_TABLE *)a2,
      *((struct DirectComposition::CResourceMarshaler **)this + 17));
    v17 = a5;
    *((_DWORD *)this + 4) |= 0x200u;
    *((_QWORD *)this + 17) = v12;
    *v17 = 1;
    return v14;
  }
LABEL_4:
  DirectComposition::CApplicationChannel::ReleaseResource((RTL_GENERIC_TABLE *)a2, v12);
  return v14;
}
