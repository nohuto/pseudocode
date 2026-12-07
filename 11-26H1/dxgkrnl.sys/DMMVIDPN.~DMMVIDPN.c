/*
 * XREFs of ??1DMMVIDPN@@UEAA@XZ
 * Callers:
 *     ??_EDMMVIDPN@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCESET@@@@QEAA@XZ
 *     ??1DMMVIDPNTOPOLOGY@@UEAA@XZ
 *     ??1ReferenceCounted@@UEAA@XZ
 */

void __fastcall DMMVIDPN::~DMMVIDPN(DMMVIDPN *this)
{
  _QWORD *v1; // rdi
  struct _KTHREAD *v3; // rcx
  struct _KTHREAD *v4; // r9
  DMMVIDPN *v5; // rdx
  struct _KTHREAD *v6; // r10
  DMMVIDPN *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // rax

  v1 = (_QWORD *)*((_QWORD *)this + 6);
  *(_QWORD *)this = &DMMVIDPN::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPN::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 5) = &DMMVIDPN::`vftable'{for `AggregatedBy<VIDPN_MGR>'};
  *((_QWORD *)this + 7) = &DMMVIDPN::`vftable'{for `SignedWithClassSignature<DMMVIDPN>'};
  *((_QWORD *)this + 9) = &DMMVIDPN::`vftable'{for `FallibleConstruction'};
  if ( v1 )
  {
    v3 = (struct _KTHREAD *)v1[8];
    if ( v3 != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 544;
    }
    v4 = (struct _KTHREAD *)(v1 + 20);
    v5 = 0LL;
    v6 = (struct _KTHREAD *)v1[20];
    v7 = (struct _KTHREAD *)((char *)v6 - 8);
    if ( v6 != (struct _KTHREAD *)(v1 + 20) )
    {
      v5 = (struct _KTHREAD *)((char *)v6 - 8);
    }
    while ( v5 )
    {
      if ( v5 == this )
      {
        if ( v6 != v4 )
        {
          while ( v7 )
          {
            if ( v7 == v5 )
            {
              v12 = (_QWORD *)((char *)v5 + 8);
              v13 = *((_QWORD *)v5 + 1);
              if ( *(DMMVIDPN **)(v13 + 8) != (DMMVIDPN *)((char *)v5 + 8)
                || (v14 = (_QWORD *)*((_QWORD *)v5 + 2), (_QWORD *)*v14 != v12) )
              {
                __fastfail(3u);
              }
              *v14 = v13;
              *(_QWORD *)(v13 + 8) = v14;
              *v12 = 0LL;
              *((_QWORD *)v5 + 2) = 0LL;
              --v1[22];
              v15 = WdLogNewEntry5_WdTrace(v13, v5, v14);
              *(_QWORD *)(v15 + 24) = this;
              *(_QWORD *)(v15 + 32) = v1;
              WdLogGlobalForLineNumber = 554;
              goto LABEL_11;
            }
            v3 = (struct _KTHREAD *)*((_QWORD *)v7 + 1);
            v7 = (struct _KTHREAD *)((char *)v3 - 8);
            if ( v3 == v4 )
            {
              v7 = 0LL;
            }
          }
        }
        break;
      }
      v3 = (struct _KTHREAD *)*((_QWORD *)v5 + 1);
      v5 = (struct _KTHREAD *)((char *)v3 - 8);
      if ( v3 == v4 )
      {
        v5 = 0LL;
      }
    }
    v8 = WdLogNewEntry5_WdTrace(v3, v5, v7);
    *(_QWORD *)(v8 + 24) = this;
    *(_QWORD *)(v8 + 32) = v1;
    WdLogGlobalForLineNumber = 559;
LABEL_11:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9, v11) + 24) = this;
    WdLogGlobalForLineNumber = 564;
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 537;
  }
  auto_ptr<DMMVIDPNSOURCESET>::~auto_ptr<DMMVIDPNSOURCESET>((__int64 *)this + 39);
  auto_ptr<DMMVIDPNSOURCESET>::~auto_ptr<DMMVIDPNSOURCESET>((__int64 *)this + 38);
  DMMVIDPNTOPOLOGY::~DMMVIDPNTOPOLOGY((DMMVIDPN *)((char *)this + 96));
  *((_DWORD *)this + 16) |= 0x6D640000u;
  *((_QWORD *)this + 7) = &SignedWithClassSignature<DMMVIDPNSOURCESET>::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  ReferenceCounted::~ReferenceCounted((DMMVIDPN *)((char *)this + 24));
  *(_QWORD *)this = &SetElement::`vftable';
}
