/*
 * XREFs of ?Create@CColorPrimitive@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?ClonePrimitive@CColorPrimitive@@UEAAJPEAPEAVCPrimitive@@W4CloneOptions@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CColorPrimitive::Create(struct CColorPrimitive **a1)
{
  signed __int32 v2; // edi
  char *v3; // rax
  char *v4; // rbx

  if ( a1 )
  {
    v3 = (char *)DefaultHeap::AllocClear(0x48uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x48uLL);
      CBaseObject::CBaseObject((CBaseObject *)v4);
      *((_QWORD *)v4 + 2) = 0LL;
      *(_QWORD *)v4 = &CColorPrimitive::`vftable';
      *(_OWORD *)(v4 + 56) = 0LL;
      v2 = ((__int64 (*)(void))*(&CColorPrimitive::`vftable' + 3))();
      if ( v2 >= 0 )
      {
        *a1 = (struct CColorPrimitive *)v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x62u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release((CBaseObject *)v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x62u, 0LL);
  }
  return (unsigned int)v2;
}
