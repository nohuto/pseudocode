/*
 * XREFs of HalpDmaGetReservedRegionsForDeviceResources
 * Callers:
 *     HalpDmaAllocateDomain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_DmaReservedRegionsPdoReference__private_IsEnabledDeviceUsageNoInline
 *     HalpDmaGetIommuInterface
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IoGetDeviceProperty
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     RtlCmDecodeMemIoResource
 */

__int64 __fastcall HalpDmaGetReservedRegionsForDeviceResources(struct _DEVICE_OBJECT *Object, int a2)
{
  struct _DEVICE_OBJECT *v2; // r14
  bool v3; // r12
  __int64 v4; // rsi
  char v5; // bl
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  __int64 v8; // rcx
  int v9; // r13d
  __int64 i; // rdx
  __int64 v11; // r8
  char *v12; // r11
  unsigned int v13; // r10d
  __int64 v14; // r15
  _DWORD *v15; // r12
  unsigned int v16; // edi
  ULONGLONG v17; // rax
  unsigned int v18; // r10d
  __int64 v19; // r8
  ULONGLONG v20; // rcx
  ULONGLONG v21; // r9
  unsigned __int64 v22; // rcx
  unsigned int v23; // r10d
  bool v24; // zf
  bool v26; // [rsp+30h] [rbp-59h]
  ULONGLONG Start; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-49h]
  char *v29; // [rsp+48h] [rbp-41h]
  _BYTE v30[8]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v31; // [rsp+58h] [rbp-31h]
  __int64 v32; // [rsp+98h] [rbp+Fh]
  struct _DEVICE_OBJECT *v33; // [rsp+F0h] [rbp+67h]
  ULONG BufferLength; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v36; // [rsp+108h] [rbp+7Fh]

  v33 = Object;
  Start = 0LL;
  v2 = Object;
  BufferLength = 0;
  memset_0(v30, 0, 0x50uLL);
  v3 = 0;
  v26 = 0;
  v4 = 0LL;
  if ( (int)HalpDmaGetIommuInterface((struct _NAMED_PIPE_CREATE_PARAMETERS *)v2, (__int64)v30) < 0 )
  {
    v5 = 0;
    v2 = 0LL;
  }
  else
  {
    v5 = 1;
    if ( v32 )
    {
      v2 = (struct _DEVICE_OBJECT *)guard_dispatch_icall_no_overrides(v31);
      v33 = v2;
      v3 = (unsigned int)Feature_DmaReservedRegionsPdoReference__private_IsEnabledDeviceUsageNoInline() != 0;
      v26 = v3;
    }
    if ( IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, 0, 0LL, &BufferLength) == STATUS_BUFFER_TOO_SMALL )
    {
      v29 = (char *)HalpMmAllocCtxAlloc(v6, BufferLength);
      v7 = v29;
      if ( v29 )
      {
        if ( IoGetDeviceProperty(v2, DevicePropertyAllocatedResources, BufferLength, v29, &BufferLength) >= 0 )
        {
          v9 = 0;
          for ( i = 0LL; (unsigned int)i < *(_DWORD *)v29; i = (unsigned int)(i + 1) )
          {
            v8 = 9 * i;
            v11 = 0LL;
            v12 = &v29[36 * i];
            v13 = *((_DWORD *)v12 + 4);
            if ( v13 )
            {
              do
              {
                v8 = 5 * v11;
                if ( ((v12[20 * v11 + 20] - 3) & 0xFB) == 0 )
                {
                  ++v9;
                }
                v11 = (unsigned int)(v11 + 1);
              }
              while ( (unsigned int)v11 < v13 );
            }
          }
          BufferLength = 32 * v9;
          v4 = HalpMmAllocCtxAlloc(v8, (unsigned int)(32 * v9));
          if ( v4 )
          {
            v14 = 0LL;
            v36 = 0;
            if ( *(_DWORD *)v29 )
            {
              do
              {
                v28 = 0;
                v15 = &v7[9 * v14];
                if ( v15[4] )
                {
                  v16 = v28;
                  do
                  {
                    if ( ((LOBYTE(v15[5 * v16 + 5]) - 3) & 0xFB) == 0 )
                    {
                      v17 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)&v15[5 * v16 + 5], &Start);
                      v18 = v36;
                      v19 = 32LL * v36;
                      if ( a2 == 2 )
                      {
                        v20 = Start;
                        v21 = v17 - (Start & 0xFFFFFF8000000000uLL);
                        Start &= 0xFFFFFF8000000000uLL;
                        *(_QWORD *)(v4 + v19 + 8) = Start;
                        v22 = ((v21 + v20 + 0x7FFFFFFFFFLL) >> 12) & 0xFFFFFF8000000LL;
                      }
                      else
                      {
                        *(_QWORD *)(v4 + v19 + 8) = Start & 0xFFFFFFFFFFFFF000uLL;
                        v22 = (v17 >> 12) + ((v17 & 0xFFF) != 0);
                      }
                      v23 = v18 + 1;
                      *(_QWORD *)(v4 + v19 + 16) = v22;
                      *(_BYTE *)(v4 + v19 + 24) = 0;
                      *(_QWORD *)(v4 + v19) = v4 + 32LL * v23;
                      v36 = v23;
                    }
                    ++v16;
                  }
                  while ( v16 < v15[4] );
                  v7 = v29;
                }
                v14 = (unsigned int)(v14 + 1);
              }
              while ( (unsigned int)v14 < *v7 );
              v2 = v33;
              v3 = v26;
            }
            v8 = 32LL * (unsigned int)(v9 - 1);
            *(_QWORD *)(v8 + v4) = 0LL;
          }
        }
        HalpMmAllocCtxFree(v8, (__int64)v7);
      }
    }
  }
  if ( (unsigned int)Feature_DmaReservedRegionsPdoReference__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = !v3;
  }
  else
  {
    v24 = v2 == 0LL;
  }
  if ( !v24 )
  {
    ObfDereferenceObjectWithTag(v2, 'tlfD');
  }
  if ( v5 )
  {
    guard_dispatch_icall_no_overrides(v31);
  }
  return v4;
}
