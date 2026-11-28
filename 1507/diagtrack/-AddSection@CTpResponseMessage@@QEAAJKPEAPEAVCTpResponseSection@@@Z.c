/*
 * XREFs of ?AddSection@CTpResponseMessage@@QEAAJKPEAPEAVCTpResponseSection@@@Z @ 0x1800CCBB4
 * Callers:
 *     ?Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CCE2C (-Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddToTail@?$CList@PEAVCTpResponseSection@@@@QEAAJAEAPEAVCTpResponseSection@@@Z @ 0x1800CB6C4 (-AddToTail@-$CList@PEAVCTpResponseSection@@@@QEAAJAEAPEAVCTpResponseSection@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CTpResponseMessage::AddSection(CTpResponseMessage *this, int a2, struct CTpResponseSection **a3)
{
  struct CTpResponseSection *v6; // rax
  int v8; // esi
  struct CTpResponseSection *v9; // rax
  struct CTpResponseSection *v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (struct CTpResponseSection *)operator new(0xC8uLL);
  v10 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 0;
    *((_QWORD *)v6 + 2) = &CTpNamespaceTree::`vftable';
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_DWORD *)v6 + 22) = 0;
    *((_QWORD *)v6 + 12) = &CTpNonUniqueArgumentSet::`vftable';
    *((_QWORD *)v6 + 13) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_DWORD *)v6 + 30) = 0;
    *((_QWORD *)v6 + 16) = 0LL;
    *((_QWORD *)v6 + 17) = 0LL;
    *((_DWORD *)v6 + 36) = -1;
    *(_QWORD *)v6 = &CTpResponseSection::`vftable';
    *((_QWORD *)v6 + 19) = 0LL;
    *((_QWORD *)v6 + 20) = 0LL;
    *((_DWORD *)v6 + 42) = 0;
    *((_QWORD *)v6 + 22) = 0LL;
    *((_QWORD *)v6 + 23) = 0LL;
    *((_DWORD *)v6 + 48) = -1;
  }
  else
  {
    v6 = 0LL;
  }
  v10 = v6;
  if ( !v6 )
    return 2147942414LL;
  v8 = CList<CTpResponseSection *>::AddToTail((__int64)this + 8, &v10);
  if ( v8 >= 0 )
  {
    v9 = v10;
    *a3 = v10;
    *((_DWORD *)v9 + 2) = a2;
    return 0LL;
  }
  else
  {
    if ( v10 )
      (**(void (__fastcall ***)(struct CTpResponseSection *, __int64))v10)(v10, 1LL);
    return (unsigned int)v8;
  }
}
