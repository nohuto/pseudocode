/*
 * XREFs of MiApplyImageHotPatchDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeSignalCallDpcSynchronize
 *     RtlApplyHotPatch
 */

__int64 __fastcall MiApplyImageHotPatchDpc(
        __int64 a1,
        unsigned int *a2,
        volatile signed __int32 *a3,
        unsigned __int64 a4)
{
  __int64 result; // rax
  char v8; // [rsp+28h] [rbp-D0h]
  int v9; // [rsp+48h] [rbp-B0h]
  char v10; // [rsp+78h] [rbp-80h]
  int v11; // [rsp+C8h] [rbp-30h]
  int v12; // [rsp+D0h] [rbp-28h]
  unsigned int v13; // [rsp+D8h] [rbp-20h]
  unsigned int v14; // [rsp+E0h] [rbp-18h]

  if ( (unsigned int)KeSignalCallDpcSynchronize(a4) )
  {
    a2[11] = RtlApplyHotPatch(
               *(_QWORD *)(*(_QWORD *)a2 + 72LL),
               *(_QWORD *)(*(_QWORD *)a2 + 8LL),
               *(_QWORD *)(*(_QWORD *)a2 + 80LL),
               *(_DWORD *)(*(_QWORD *)a2 + 36LL),
               a2 + 10,
               v8,
               *(unsigned int **)(*(_QWORD *)a2 + 144LL),
               *(_DWORD *)(*(_QWORD *)a2 + 152LL),
               0LL,
               v9,
               *(_QWORD *)(*((_QWORD *)a2 + 1) + 72LL),
               *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL),
               0LL,
               0,
               0LL,
               v10,
               0LL,
               0,
               *((_DWORD **)a2 + 2),
               *((unsigned int **)a2 + 3),
               1,
               *(_WORD *)(*(_QWORD *)a2 + 136LL),
               *(PRTL_BITMAP *)(*(_QWORD *)a2 + 40LL),
               *((_QWORD *)a2 + 4),
               0LL,
               v11,
               v12,
               v13,
               v14);
  }
  result = KeSignalCallDpcSynchronize(a4);
  _InterlockedDecrement(a3);
  return result;
}
