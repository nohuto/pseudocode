/*
 * XREFs of ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ??1CTraceCollector@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CleanupData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  CTraceCollector *v4; // rdi
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
  }
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 1) = 0LL;
  if ( v3 )
  {
    (**v3)(v3, 1LL);
  }
  v4 = (CTraceCollector *)*((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 2) = 0LL;
  if ( v4 )
  {
    CTraceCollector::~CTraceCollector(v4);
    operator delete(v4);
  }
  v5 = *(void (__fastcall ****)(_QWORD, __int64))a1;
  *((_QWORD *)a1 + 3) = 0LL;
  if ( v5 )
  {
    (**v5)(v5, 1LL);
  }
  *(_QWORD *)a1 = 0LL;
}
