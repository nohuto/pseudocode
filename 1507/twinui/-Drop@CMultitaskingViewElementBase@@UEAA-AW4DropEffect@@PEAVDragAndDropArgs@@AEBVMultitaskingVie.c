/*
 * XREFs of ?Drop@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803937B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x1801BEC88 (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x18039327C (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180394390 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::Drop(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned int v9; // ebx
  volatile int *v10; // rdx
  _BYTE v12[24]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v13; // [rsp+38h] [rbp-60h] BYREF
  int v14; // [rsp+48h] [rbp-50h]
  int v15; // [rsp+4Ch] [rbp-4Ch]
  int v16; // [rsp+50h] [rbp-48h]
  __int128 v17; // [rsp+58h] [rbp-40h]
  __int128 v18; // [rsp+68h] [rbp-30h]
  int v19; // [rsp+78h] [rbp-20h]

  (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 448LL))(a1, a2, a3);
  v6 = (__int64 *)a1[16];
  if ( !v6
    || (v7 = *v6,
        v8 = CMultitaskingViewElementBase::_MapArgumentsToChild(a1, v12, a3),
        v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v7 + 464))(v6, a2, v8),
        v9 == -1) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 624LL))(a1, a2, a3);
  }
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v19 = 0;
  v13 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)(a1 + 11), (__int64)&v13);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase **)&v13, v10);
  return v9;
}
