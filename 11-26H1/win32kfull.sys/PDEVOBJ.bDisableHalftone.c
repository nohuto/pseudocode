/*
 * XREFs of ?bDisableHalftone@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     PDEVOBJ_bDisableHalftone
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     HT_DestroyDeviceHalftoneInfo
 */

__int64 __fastcall PDEVOBJ::bDisableHalftone(PDEVOBJ *this)
{
  Gre::Base *v2; // rcx
  __int64 *v3; // r14
  unsigned int v4; // edi
  char v5; // bp
  __int64 *v6; // rcx
  int v7; // ebx
  int v8; // eax
  bool v9; // dl
  struct Gre::Base::SESSION_GLOBALS *v11; // rdi
  __int64 i; // rbx
  struct _GRETHREAD *CurrentThread; // r15
  int v14; // ebx
  int v15; // eax

  v3 = (__int64 *)PDEVOBJ::pDevHTInfo(this);
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x100) != 0 )
  {
    v11 = Gre::Base::Globals(v2);
    for ( i = 1456LL; i < 1504; i += 8LL )
    {
      bDeleteSurface((__int64)v11, *(_QWORD *)(i + *(_QWORD *)this));
    }
  }
  v4 = 1;
  v5 = 1;
  v6 = *(__int64 **)(*(_QWORD *)this + 1512LL);
  if ( v6 )
  {
    v7 = bDeletePalette(*v6);
    v8 = HT_DestroyDeviceHalftoneInfo(*(_QWORD *)(*(_QWORD *)this + 1512LL));
    if ( !v7 || !v8 )
    {
      v5 = 0;
    }
  }
  v9 = 1;
  if ( v3 != *(__int64 **)(*(_QWORD *)this + 1512LL) )
  {
    CurrentThread = GreGetCurrentThread();
    v14 = bDeletePalette(*v3);
    v15 = HT_DestroyDeviceHalftoneInfo((__int64)v3);
    v9 = v14 && v15;
    *((_QWORD *)CurrentThread + 35) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)this + 1512LL) = 0LL;
  if ( !v5 || !v9 )
  {
    return 0;
  }
  return v4;
}
