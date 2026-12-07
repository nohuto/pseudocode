/*
 * XREFs of ?SetHandleProperty@CDDisplayRenderTargetMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDxgkGetDisplayManagerObjectType
 */

__int64 __fastcall DirectComposition::CDDisplayRenderTargetMarshaler::SetHandleProperty(
        __int64 a1,
        int a2,
        void *a3,
        _BYTE *a4)
{
  unsigned __int32 v4; // edi
  PVOID v8; // rsi
  _OBJECT_TYPE *DisplayManagerObjectType; // rax
  NTSTATUS v10; // eax
  void *v11; // rcx
  PVOID Object; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( a2 == 2 )
  {
    v8 = 0LL;
    if ( !a3
      || (DisplayManagerObjectType = (_OBJECT_TYPE *)GreDxgkGetDisplayManagerObjectType(a1),
          Object = 0LL,
          v10 = ObReferenceObjectByHandle(a3, 0x1F0000u, DisplayManagerObjectType, 1, &Object, 0LL),
          v8 = Object,
          v4 = v10,
          v10 >= 0) )
    {
      v11 = *(void **)(a1 + 80);
      if ( v11 )
      {
        DxgkReleaseCompositionObjectReference(v11);
      }
      *(_QWORD *)(a1 + 80) = v8;
    }
    *(_DWORD *)(a1 + 16) |= 0x40u;
    *a4 = 1;
  }
  else
  {
    return (unsigned __int32)-1073741811;
  }
  return v4;
}
