/*
 * XREFs of UnlockChildPages
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     _guard_dispatch_icall
 */

void UnlockChildPages(__int64 a1, char a2, __int64 a3, ...)
{
  int v3; // eax
  __int64 v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _BYTE v13[56]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = *(_DWORD *)(a1 + 408);
  if ( (v3 & 0x100) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 592) + 592LL);
    v7 = (__int64 *)(v6 + 160);
    v8 = v6 + 176;
    v9 = v6 + 228;
  }
  else if ( (v3 & 0x80u) == 0 )
  {
    v7 = 0LL;
    v8 = 16LL;
    v9 = 68LL;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 592);
    v7 = (__int64 *)(v10 + 160);
    v8 = v10 + 176;
    v9 = v10 + 228;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v13, (struct _KTHREAD **)v8);
  if ( *(_BYTE *)v9 )
  {
    v12 = *v7;
    LOBYTE(v11) = a2;
    v14 = a3;
    ((void (__fastcall *)(__int64, __int64, __int64, __int64 *, __int64 *))qword_14016A7C8)(
      v12,
      v11,
      1LL,
      &v14,
      (__int64 *)va);
  }
  _InterlockedDecrement(&g_VgpuNumLockedChildRanges);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
}
