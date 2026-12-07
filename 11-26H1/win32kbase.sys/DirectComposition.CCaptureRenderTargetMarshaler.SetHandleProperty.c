/*
 * XREFs of ?SetHandleProperty@CCaptureRenderTargetMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAAXXZ
 *     ?ResolveHandle@BufferCollectionObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     Feature_Capture_BufferCollection__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CCaptureRenderTargetMarshaler::SetHandleProperty(
        __int64 a1,
        int a2,
        void *a3,
        _BYTE *a4)
{
  int v4; // edi
  _BYTE *v5; // r14
  int v8; // edx
  struct DirectComposition::BufferCollectionObject *v9; // rbx
  __int64 v10; // rax
  struct DirectComposition::BufferCollectionObject *v11; // rcx
  struct DirectComposition::BufferCollectionObject *v12; // rax
  struct DirectComposition::BufferCollectionObject *v14; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v5 = a4;
  *a4 = 0;
  v8 = a2 - 1;
  if ( v8 )
  {
    if ( v8 == 8 && (unsigned int)Feature_Capture_BufferCollection__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = 0LL;
      v14 = 0LL;
      if ( a3 )
      {
        v4 = DirectComposition::BufferCollectionObject::ResolveHandle(a3, 1u, 1, &v14);
        if ( v4 < 0 )
        {
          return (unsigned int)v4;
        }
        v9 = v14;
      }
      if ( v9 != *(struct DirectComposition::BufferCollectionObject **)(a1 + 128) || *(_QWORD *)(a1 + 72) )
      {
        DirectComposition::CCaptureRenderTargetMarshaler::ReleaseBuffers((DirectComposition::CCaptureRenderTargetMarshaler *)a1);
        if ( v9 )
        {
          *(_QWORD *)(a1 + 128) = v9;
          *(_QWORD *)(a1 + 88) = *((_QWORD *)v9 + 6);
          v10 = *((_QWORD *)v9 + 7);
          *(_DWORD *)(a1 + 16) |= 0x100u;
          v9 = 0LL;
          *(_QWORD *)(a1 + 60) = v10;
        }
        *v5 = 1;
      }
      if ( v9 )
      {
        ObfDereferenceObject(v9);
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v11 = 0LL;
    v14 = 0LL;
    if ( a3 )
    {
      LOBYTE(a4) = 1;
      v4 = DxgkReferenceCompositionObject((__int64)a3, 0LL, 4LL, (__int64)a4, (__int64)&v14);
      if ( v4 < 0 )
      {
        return (unsigned int)v4;
      }
      v11 = v14;
    }
    v12 = *(struct DirectComposition::BufferCollectionObject **)(a1 + 96);
    if ( v11 == v12 )
    {
      if ( v11 )
      {
        DxgkReleaseCompositionObjectReference(v11);
      }
    }
    else
    {
      if ( v12 )
      {
        DxgkReleaseCompositionObjectReference(*(void **)(a1 + 96));
        v11 = v14;
      }
      *(_DWORD *)(a1 + 16) |= 0x80u;
      *(_QWORD *)(a1 + 96) = v11;
      *v5 = 1;
    }
  }
  return (unsigned int)v4;
}
