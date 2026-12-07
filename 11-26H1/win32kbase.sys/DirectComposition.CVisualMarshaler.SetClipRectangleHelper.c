/*
 * XREFs of ?SetClipRectangleHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 * Callers:
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callees:
 *     ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetResourceBufferProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetClipRectangleHelper(
        DirectComposition::CVisualMarshaler *this,
        DirectComposition::CConnection **a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  __int64 v7; // rcx
  struct DirectComposition::CResourceMarshaler *v10; // rax
  char v11; // bp
  struct DirectComposition::CResourceMarshaler *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  struct DirectComposition::CResourceMarshaler *v17; // [rsp+60h] [rbp+8h] BYREF

  v7 = *((_QWORD *)this + 20);
  if ( v7 )
  {
    v10 = (struct DirectComposition::CResourceMarshaler *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
    v11 = 0;
    v17 = v10;
    v12 = v10;
    if ( !v10 )
    {
      goto LABEL_5;
    }
    if ( *((_QWORD *)v10 + 3) == 1LL )
    {
      goto LABEL_6;
    }
  }
  v17 = 0LL;
LABEL_5:
  v11 = 1;
  v13 = DirectComposition::CApplicationChannel::CreateInternalPrivateResource(a2, 0x66u, &v17);
  v12 = v17;
  v14 = v13;
  if ( v13 < 0 )
  {
LABEL_9:
    DirectComposition::CApplicationChannel::ReleaseResource((RTL_GENERIC_TABLE *)a2, v12);
    return v14;
  }
LABEL_6:
  v15 = DirectComposition::CApplicationChannel::SetResourceBufferProperty((__int64)a2, (__int64)v12, 17LL, a3, a4);
  v14 = v15;
  if ( v11 )
  {
    if ( v15 >= 0 )
    {
      (*(void (__fastcall **)(DirectComposition::CVisualMarshaler *, DirectComposition::CConnection **, __int64, struct DirectComposition::CResourceMarshaler *, bool *))(*(_QWORD *)this + 280LL))(
        this,
        a2,
        7LL,
        v12,
        a5);
    }
    goto LABEL_9;
  }
  return v14;
}
