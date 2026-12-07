/*
 * XREFs of ?Create@CNineGridImagePrimitive@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?ClonePrimitive@CNineGridImagePrimitive@@UEAAJPEAPEAVCPrimitive@@W4CloneOptions@@@Z
 * Callees:
 *     ??0CNineGridImagePrimitive@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CNineGridImagePrimitive::Create(struct CNineGridImagePrimitive **a1)
{
  DWORD v2; // edi
  CNineGridImagePrimitive *v3; // rax
  CNineGridImagePrimitive *v4; // rbx
  CNineGridImagePrimitive *v5; // rax
  struct CNineGridImagePrimitive *v6; // rbx

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x89u, 0LL);
    return v2;
  }
  v3 = (CNineGridImagePrimitive *)DefaultHeap::AllocClear(0x48uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x48uLL);
    v5 = CNineGridImagePrimitive::CNineGridImagePrimitive(v4);
    v6 = v5;
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(CNineGridImagePrimitive *))(*(_QWORD *)v5 + 24LL))(v5);
      if ( (v2 & 0x80000000) == 0 )
      {
        *a1 = v6;
        return 0;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v2 = -2147024882;
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x89u, 0LL);
  *a1 = 0LL;
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v2;
}
