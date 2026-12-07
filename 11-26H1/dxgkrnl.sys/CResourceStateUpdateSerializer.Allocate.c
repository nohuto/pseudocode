/*
 * XREFs of ?Allocate@CResourceStateUpdateSerializer@@QEAAJK@Z
 * Callers:
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForUser@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CResourceStateUpdateSerializer::Allocate(CResourceStateUpdateSerializer *this, ULONG a2)
{
  unsigned int v2; // r8d
  unsigned int v5; // r9d
  unsigned int v6; // ebx
  SIZE_T v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  PVOID Pool2; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx

  v2 = *((_DWORD *)this + 2);
  v5 = v2 + *((_DWORD *)this + 15);
  v6 = -1073741675;
  if ( v5 < v2 )
  {
    *((_DWORD *)this + 2) = -1;
  }
  else
  {
    v7 = 0xFFFFFFFFLL;
    v8 = v5 + *((_DWORD *)this + 17);
    v9 = -1;
    if ( v8 >= v5 )
    {
      v9 = v8;
    }
    v10 = v8 < v5 ? 0xC0000095 : 0;
    *((_DWORD *)this + 2) = v9;
    if ( v8 < v5 )
    {
      return v10;
    }
    v11 = -1;
    v12 = v9 + *((_DWORD *)this + 14);
    if ( v12 >= v9 )
    {
      v11 = v9 + *((_DWORD *)this + 14);
    }
    v10 = v12 < v9 ? 0xC0000095 : 0;
    *((_DWORD *)this + 2) = v11;
    if ( v12 < v9 )
    {
      return v10;
    }
    v13 = -1;
    v14 = v11 + *((_DWORD *)this + 16);
    if ( v14 >= v11 )
    {
      v13 = v11 + *((_DWORD *)this + 16);
    }
    v10 = v14 < v11 ? 0xC0000095 : 0;
    *((_DWORD *)this + 2) = v13;
    if ( v14 < v11 )
    {
      return v10;
    }
    else
    {
      v15 = v13 + *((_DWORD *)this + 18);
      if ( v15 >= v13 )
      {
        v7 = v15;
      }
      v6 = v15 < v13 ? 0xC0000095 : 0;
      *((_DWORD *)this + 2) = v7;
      if ( v15 >= v13 )
      {
        if ( (_DWORD)v7
          && (Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v7, a2), (*(_QWORD *)this = Pool2) == 0LL) )
        {
          return (unsigned int)-1073741801;
        }
        else
        {
          v17 = *((unsigned int *)this + 16);
          v18 = *(_QWORD *)this + *((unsigned int *)this + 15);
          *((_QWORD *)this + 3) = *(_QWORD *)this;
          v19 = v18 + *((unsigned int *)this + 17);
          *((_QWORD *)this + 5) = v18;
          v20 = v19 + *((unsigned int *)this + 14);
          *((_QWORD *)this + 2) = v19;
          *((_QWORD *)this + 4) = v20;
          *((_QWORD *)this + 6) = v20 + v17;
        }
      }
    }
  }
  return v6;
}
