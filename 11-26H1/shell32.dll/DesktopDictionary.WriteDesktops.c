/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v19; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    v8 = *((_QWORD *)this + 6);
    v19 = 0;
    v9 = *(DesktopData **)(v8 + 8 * i);
    *((_QWORD *)v9 + 1) = this;
    ShouldSerialize = DesktopData::ShouldSerialize(v9, &v19);
    if ( ShouldSerialize < 0 )
    {
      v17 = 147LL;
      goto LABEL_19;
    }
    if ( v19 )
    {
      ++v3;
    }
  }
  v11 = StreamHelper_Write<unsigned __int64>(v3, a3, (__int64 *)a2, L"  Serializable Desktop Count: %d");
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  for ( j = 0LL; ; ++j )
  {
    if ( j >= *((_QWORD *)this + 7) )
    {
      return 0LL;
    }
    v14 = *((_QWORD *)this + 6);
    v19 = 0;
    v15 = *(DesktopData **)(v14 + 8 * j);
    ShouldSerialize = DesktopData::ShouldSerialize(v15, &v19);
    if ( ShouldSerialize < 0 )
    {
      v17 = 159LL;
      goto LABEL_19;
    }
    if ( !a2 || v19 )
    {
      ShouldSerialize = (**(__int64 (__fastcall ***)(DesktopData *, struct IStream *, unsigned __int16 *))v15)(
                          v15,
                          a2,
                          a3);
      if ( ShouldSerialize < 0 )
      {
        break;
      }
    }
  }
  v17 = 164LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)ShouldSerialize);
  return (unsigned int)ShouldSerialize;
}
