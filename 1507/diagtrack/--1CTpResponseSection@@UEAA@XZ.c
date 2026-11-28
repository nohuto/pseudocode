/*
 * XREFs of ??1CTpResponseSection@@UEAA@XZ @ 0x1800CDFA8
 * Callers:
 *     ??_GCTpResponseSection@@UEAAPEAXI@Z @ 0x1800CDF70 (--_GCTpResponseSection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTpResponseSection::~CTpResponseSection(CTpResponseSection *this)
{
  unsigned int i; // ebp
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  unsigned int v5; // eax
  _QWORD *v6; // rcx

  *(_QWORD *)this = &CTpResponseSection::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 42); ++i )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 19);
    v4 = 0LL;
    v5 = 0;
    if ( *((_QWORD *)this + 22) && *((_DWORD *)this + 48) <= i )
    {
      v3 = (_QWORD *)*((_QWORD *)this + 22);
      v4 = (_QWORD *)*((_QWORD *)this + 23);
      v5 = *((_DWORD *)this + 48);
    }
    while ( v5 < i )
    {
      if ( !v3 )
        goto LABEL_10;
      v4 = v3;
      v3 = (_QWORD *)v3[1];
      ++v5;
    }
    if ( v3 )
    {
      *((_QWORD *)this + 22) = v3;
      *((_QWORD *)this + 23) = v4;
      *((_DWORD *)this + 48) = v5;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
    }
LABEL_10:
    ;
  }
  while ( 1 )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 19);
    if ( !v6 )
      break;
    *((_QWORD *)this + 19) = v6[1];
    if ( v6 == *((_QWORD **)this + 20) )
      *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_DWORD *)this + 48) = -1;
    operator delete(v6);
    --*((_DWORD *)this + 42);
  }
  *(_QWORD *)this = &CTpSection::`vftable';
  CTpNamespaceTree::~CTpNamespaceTree((CTpResponseSection *)((char *)this + 16));
}
