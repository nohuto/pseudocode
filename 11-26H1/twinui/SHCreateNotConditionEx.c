/*
 * XREFs of SHCreateNotConditionEx @ 0x1802B4420
 * Callers:
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2E3C (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateNotConditionEx(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v4 = *a1;
  v9 = 0LL;
  v10 = 0LL;
  v7 = (*v4)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           v10,
           0LL,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *a4 = v9;
  return (unsigned int)v7;
}
