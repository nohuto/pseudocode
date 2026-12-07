/*
 * XREFs of ??1DMMVIDPNSOURCE@@UEAA@XZ
 * Callers:
 *     ??_GDMMVIDPNSOURCE@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$AutoBuffer@U_D3DDDI_MULTISAMPLINGMETHOD@@@DMM@@UEAA@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 */

void __fastcall DMMVIDPNSOURCE::~DMMVIDPNSOURCE(DMMVIDPNSOURCE *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &DMMVIDPNSOURCE::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)this + 4) = &DMMVIDPNSOURCE::`vftable'{for `ContainedBy<DMMVIDPNSOURCESET>'};
  *((_QWORD *)this + 6) = &DMMVIDPNSOURCE::`vftable'{for `SignedWithClassSignature<DMMVIDPNSOURCE>'};
  *((_QWORD *)this + 8) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 10) = &DMMVIDPNSOURCE::`vftable'{for `NonReferenceCounted'};
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 96) > 1u )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 13), (__int64)this);
      WdLogGlobalForLineNumber = 802;
    }
    *(_QWORD *)(*((_QWORD *)this + 13) + 112LL) = 0LL;
  }
  if ( *((_QWORD *)this + 15) )
  {
    WdLogSingleEntry1(2LL, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 813;
  }
  DMM::AutoBuffer<_D3DDDI_MULTISAMPLINGMETHOD>::~AutoBuffer<_D3DDDI_MULTISAMPLINGMETHOD>((_QWORD *)this + 16);
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v3 + 88));
  }
  *((_QWORD *)this + 15) = 0LL;
  v4 = *((_QWORD *)this + 14);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, 1LL);
  }
  v5 = *((_QWORD *)this + 13);
  if ( v5 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v5 + 88));
  }
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 10) = &NonReferenceCounted::`vftable';
  *((_DWORD *)this + 14) |= 0x6D640000u;
  *((_QWORD *)this + 6) = &SignedWithClassSignature<DMMVIDPNSOURCESET>::`vftable';
  *((_QWORD *)this + 4) = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &SetElement::`vftable';
}
