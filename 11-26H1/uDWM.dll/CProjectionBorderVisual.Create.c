/*
 * XREFs of ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CProjectionBorderVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall CProjectionBorderVisual::Create(struct CProjectionBorderVisual **a1)
{
  signed __int32 v2; // edi
  char *v3; // rax
  char *v4; // rbx

  if ( a1 )
  {
    v3 = (char *)DefaultHeap::AllocClear(0xE0uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0xE0uLL);
      CContainerVisual::CContainerVisual((CContainerVisual *)v4);
      *(_QWORD *)v4 = &CProjectionBorderVisual::`vftable';
      *((_QWORD *)v4 + 23) = 0LL;
      *((_QWORD *)v4 + 24) = 0LL;
      *(_OWORD *)(v4 + 200) = 0LL;
      v4[216] = 1;
      *((_DWORD *)v4 + 55) = 0;
      v2 = CProjectionBorderVisual::Initialize((struct CContainerVisualProxy **)v4);
      if ( v2 >= 0 )
      {
        *a1 = (struct CProjectionBorderVisual *)v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x10u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release((CBaseObject *)v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x10u, 0LL);
  }
  return (unsigned int)v2;
}
