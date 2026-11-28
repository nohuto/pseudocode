/*
 * XREFs of PciFpgaControlInterface_Constructor @ 0x140082860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFpgaControlInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  int *v7; // rdx
  int v8; // edx

  if ( *(_WORD *)(a1 + 40) == 5140
    && *(_BYTE *)(a1 + 64)
    && (v5 = *(_QWORD *)(a1 + 144), (v6 = *(_QWORD *)(v5 + 176)) != 0)
    && *(_QWORD *)(v6 + 1056)
    && (v7 = *(int **)(v6 + 1008)) != 0LL
    && ((v8 = *v7, v8 == 4) || v8 == 6) )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v6 + 1056))(v5, a4, a5);
  }
  else
  {
    return 3221225659LL;
  }
}
