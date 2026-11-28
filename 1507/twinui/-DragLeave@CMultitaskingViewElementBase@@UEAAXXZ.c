/*
 * XREFs of ?DragLeave@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1803934F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x1801BEC88 (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x18039327C (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::DragLeave(CMultitaskingViewElementBase *this)
{
  __int64 v1; // rdi
  volatile int *v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-58h] BYREF
  int v5; // [rsp+30h] [rbp-48h]
  int v6; // [rsp+34h] [rbp-44h]
  int v7; // [rsp+38h] [rbp-40h]
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+60h] [rbp-18h]

  v1 = *((_QWORD *)this + 16);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 456LL))(v1);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v10 = 0;
  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)this + 88, (__int64)&v4);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase **)&v4, v3);
  (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 616LL))(this);
}
