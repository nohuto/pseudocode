/*
 * XREFs of ?VidSchiAddGpuWorkEntry@@YAXPEAU_VIDSCH_CONTEXT@@_N@Z
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcPreemptedPacket
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqIR1_EtwWriteTransfer
 */

void __fastcall VidSchiAddGpuWorkEntry(struct _VIDSCH_CONTEXT *a1, char a2, __int64 a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v7; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  PVOID Pool2; // rax
  __int64 (*v10)(void); // rax

  v4 = (_DWORD *)((char *)a1 + 992);
  v5 = *((unsigned int *)a1 + 248);
  if ( (unsigned int)v5 >= 0x80 )
  {
    v7 = *((_QWORD *)a1 + 125);
    v4 = (_DWORD *)((char *)a1 + 992);
    if ( v7 )
    {
      if ( (byte_14008C2C2 & 8) != 0 )
      {
        McTemplateK0pqIR1_EtwWriteTransfer(v7, v5, a3);
      }
      *((_DWORD *)a1 + 248) = 0;
      v4 = (_DWORD *)((char *)a1 + 992);
    }
  }
  if ( !*((_QWORD *)a1 + 125) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'aaiV');
    *((_QWORD *)a1 + 125) = Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry0(1LL);
      v10 = DxgCoreInterface[88];
      WdLogGlobalForLineNumber = 464;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v10)(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate GpuWorkRecords for long haul logging",
        464LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return;
    }
    v4 = (_DWORD *)((char *)a1 + 992);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( !a2 )
  {
    PerformanceCounter.QuadPart |= 0x8000000000000000uLL;
  }
  *(LARGE_INTEGER *)(*((_QWORD *)a1 + 125) + 8LL * *((unsigned int *)a1 + 248)) = PerformanceCounter;
  ++*v4;
}
