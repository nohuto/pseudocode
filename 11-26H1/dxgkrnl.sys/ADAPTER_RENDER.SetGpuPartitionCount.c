/*
 * XREFs of ?SetGpuPartitionCount@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_SETGPUPARTITIONCOUNT@@E@Z
 * Callers:
 *     ?GetGpuPartitionInfo@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETGPUPARTITIONINFO@@@Z
 *     DxgkDdiSetGpuPartitionCount
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?EnsureVirtualGpuProcess@ADAPTER_RENDER@@QEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::SetGpuPartitionCount(ADAPTER_RENDER *a1, int a2, __int64 a3, char a4)
{
  __int64 result; // rax
  _BYTE *v8; // rcx
  _BYTE *v9; // rax
  _BYTE *v10; // rax

  if ( a4 || (result = ADAPTER_RENDER::EnsureVirtualGpuProcess(a1), (int)result >= 0) )
  {
    if ( a2 == 1 )
    {
      v8 = (_BYTE *)*((_QWORD *)a1 + 234);
      if ( v8 )
      {
        return (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a3);
      }
      v9 = operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v8 = v9;
      if ( v9 )
      {
        v9[8] = 1;
        *(_QWORD *)v9 = &DXGVIRTUALGPUMANAGER::`vftable';
        *((_QWORD *)v9 + 4) = a1;
        *((_DWORD *)v9 + 16) = -1;
        *((_QWORD *)v9 + 5) = 0LL;
        *((_QWORD *)v9 + 6) = 0LL;
        *((_DWORD *)v9 + 14) = 0;
        *((_DWORD *)v9 + 15) = 34;
        *((_DWORD *)v9 + 24) = -1;
        *((_QWORD *)v9 + 9) = 0LL;
        *((_QWORD *)v9 + 10) = 0LL;
        *((_DWORD *)v9 + 22) = 0;
        *((_DWORD *)v9 + 23) = 33;
        *((_QWORD *)v9 + 14) = v9 + 104;
        *((_QWORD *)v9 + 13) = v9 + 104;
        *(_QWORD *)v9 = &DXGVIRTUALGPUMANAGER_PARAV::`vftable';
        *((_QWORD *)a1 + 234) = v9;
        return (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a3);
      }
      *((_QWORD *)a1 + 234) = 0LL;
    }
    else
    {
      v8 = (_BYTE *)*((_QWORD *)a1 + 233);
      if ( v8 )
      {
        return (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a3);
      }
      v10 = operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v8 = v10;
      if ( v10 )
      {
        v10[8] = 0;
        *(_QWORD *)v10 = &DXGVIRTUALGPUMANAGER::`vftable';
        *((_QWORD *)v10 + 4) = a1;
        *((_DWORD *)v10 + 16) = -1;
        *((_QWORD *)v10 + 5) = 0LL;
        *((_QWORD *)v10 + 6) = 0LL;
        *((_DWORD *)v10 + 14) = 0;
        *((_DWORD *)v10 + 15) = 34;
        *((_DWORD *)v10 + 24) = -1;
        *((_QWORD *)v10 + 9) = 0LL;
        *((_QWORD *)v10 + 10) = 0LL;
        *((_DWORD *)v10 + 22) = 0;
        *((_DWORD *)v10 + 23) = 33;
        *((_QWORD *)v10 + 14) = v10 + 104;
        *((_QWORD *)v10 + 13) = v10 + 104;
        *(_QWORD *)v10 = &DXGVIRTUALGPUMANAGER_GPUP::`vftable';
        *((_QWORD *)a1 + 233) = v10;
        return (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a3);
      }
      *((_QWORD *)a1 + 233) = 0LL;
    }
    return 3221225495LL;
  }
  return result;
}
