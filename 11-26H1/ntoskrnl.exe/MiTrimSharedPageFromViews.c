/*
 * XREFs of MiTrimSharedPageFromViews
 * Callers:
 *     MiTrimSection
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     MiDeleteTrimViewInfoList
 *     MiTrimSharedPageFromView
 */

__int64 __fastcall MiTrimSharedPageFromViews(PVOID *P, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  PVOID *v9; // rdi
  unsigned int v11[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-160h]
  __int64 v13; // [rsp+30h] [rbp-158h]

  memset_0(v11, 0, 0x130uLL);
  v11[1] = a2;
  v8 = a2 & 0x100;
  v12 = a4;
  v13 = a3;
  while ( P )
  {
    v9 = P;
    P = (PVOID *)*P;
    MiTrimSharedPageFromView(v11, (__int64)v9);
    ExFreePoolWithTag(v9, 0);
    if ( v8 && (*a4 & 1) == 0 )
    {
      MiDeleteTrimViewInfoList(P);
      return 0LL;
    }
  }
  return v11[0];
}
