/*
 * XREFs of ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 * Callers:
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 * Callees:
 *     ?AddRef@CThumbnailAnimatedVisual@@UEAAKXZ
 *     ?Create@CThumbnailVisual@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetThumbnailData@CThumbnailVisual@@QEAAXPEAVCThumbnailData@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 */

__int64 __fastcall CThumbnailData::EnsureThumbnailVisual(CThumbnailData *this)
{
  unsigned __int32 v1; // edi
  signed __int32 v4; // eax
  CThumbnailVisual *v5; // rbx
  CThumbnailVisual *v6; // rcx
  signed __int32 updated; // eax
  CThumbnailVisual *v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 11) )
  {
    v4 = CThumbnailVisual::Create(&v8);
    v5 = v8;
    v1 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x102u, 0LL);
    }
    else
    {
      CThumbnailVisual::SetThumbnailData(v8, this);
      updated = CThumbnailVisual::UpdateProperties(v6, *((_DWORD *)this + 9));
      v1 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x106u, 0LL);
      }
      else
      {
        *((_QWORD *)this + 11) = v5;
        if ( !v5 )
        {
          return v1;
        }
        CThumbnailAnimatedVisual::AddRef((CThumbnailVisual *)((char *)v5 + 264));
      }
    }
    if ( v5 )
    {
      CBaseObject::Release(v5);
    }
  }
  return v1;
}
