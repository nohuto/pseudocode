/*
 * XREFs of ??1?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAA@XZ @ 0x1800186A8
 * Callers:
 *     sub_18000AFF4 @ 0x18000AFF4 (sub_18000AFF4.c)
 *     sub_18000B007 @ 0x18000B007 (sub_18000B007.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000B02C (--_V@YAXPEAX@Z.c)
 */

void __fastcall CPbPreallocArray<CPenProcess *,10>::~CPbPreallocArray<CPenProcess *,10>(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)a1[10];
  if ( v2 )
  {
    if ( v2 != a1 )
      operator delete[](v2);
  }
}
