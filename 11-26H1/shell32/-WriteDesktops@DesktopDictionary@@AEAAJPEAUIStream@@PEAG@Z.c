/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18000EABC
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18000E7C0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18000EBF0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18000EDF0 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v3; // rbp
  unsigned __int64 i; // rbx
  __int64 v8; // rax
  DesktopData *v9; // rcx
  int ShouldSerialize; // edi
  int v11; // eax
  unsigned int v12; // ebx
  unsigned __int64 j; // rbx
  __int64 v14; // rax
  DesktopData *v15; // r14
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v20; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    v8 = *((_QWORD *)this + 6);
    v20 = 0;
    v9 = *(DesktopData **)(v8 + 8 * i);
    *((_QWORD *)v9 + 1) = this;
    ShouldSerialize = DesktopData::ShouldSerialize(v9, &v20);
    if ( ShouldSerialize < 0 )
    {
      v17 = 147LL;
      goto LABEL_19;
    }
    if ( v20 )
      ++v3;
  }
  v11 = StreamHelper_Write<unsigned __int64>(v3, a3, a2, L"  Serializable Desktop Count: %d");
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v11,
      v18);
    return v12;
  }
  for ( j = 0LL; ; ++j )
  {
    if ( j >= *((_QWORD *)this + 7) )
      return 0LL;
    v14 = *((_QWORD *)this + 6);
    v20 = 0;
    v15 = *(DesktopData **)(v14 + 8 * j);
    ShouldSerialize = DesktopData::ShouldSerialize(v15, &v20);
    if ( ShouldSerialize < 0 )
    {
      v17 = 159LL;
      goto LABEL_19;
    }
    if ( !a2 || v20 )
    {
      ShouldSerialize = (**(__int64 (__fastcall ***)(DesktopData *, struct IStream *, unsigned __int16 *))v15)(
                          v15,
                          a2,
                          a3);
      if ( ShouldSerialize < 0 )
        break;
    }
  }
  v17 = 164LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)ShouldSerialize,
    v18);
  return (unsigned int)ShouldSerialize;
}
