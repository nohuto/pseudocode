/*
 * XREFs of ?Dereference@UMPDOBJ@@QEAAXXZ
 * Callers:
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     _NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference::_UMPDObjDereference
 *     NtGdiSetPUMPDOBJ
 *     UMPDThreadCleanup
 *     UnexpectedThreadTerminationHandler__NtGdiSetPUMPDOBJ_::_8_::UMPDObjDereference_::OnUnexpectedThreadTerminationStatic
 * Callees:
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?vClient@UMPDOBJ@@QEAAXPEAX@Z
 *     EngDeletePath
 */

void __fastcall UMPDOBJ::Dereference(UMPDOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  PATHOBJ *v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  struct _SURFOBJ *v11; // [rsp+50h] [rbp+8h] BYREF

  LOBYTE(v10) = 17;
  v2 = Gre::Base::Globals(this);
  LODWORD(v9) = 1;
  if ( HmgRemoveObject((__int64)v2, *(_QWORD *)this, 0LL, 1LL, v9, v10, 0LL) )
  {
    v3 = (PATHOBJ *)*((_QWORD *)this + 30);
    if ( v3 )
    {
      EngDeletePath(v3);
    }
    if ( *((_BYTE *)this + 440) )
    {
      v4 = (_QWORD *)*((_QWORD *)this + 8);
      v11 = 0LL;
      if ( v4 )
      {
        UMPDOBJ::vClient((UMPDOBJ *)v3, v4);
        UMPDOBJ::pso(this, (UMPDOBJ *)((char *)this + 64), &v11, 0);
      }
      v5 = (_QWORD *)*((_QWORD *)this + 10);
      if ( v5 )
      {
        UMPDOBJ::vClient((UMPDOBJ *)v3, v5);
        UMPDOBJ::pso(this, (UMPDOBJ *)((char *)this + 80), &v11, 0);
      }
      v6 = (_QWORD *)*((_QWORD *)this + 12);
      if ( v6 )
      {
        UMPDOBJ::vClient((UMPDOBJ *)v3, v6);
        UMPDOBJ::pso(this, (UMPDOBJ *)((char *)this + 96), &v11, 0);
      }
    }
    v7 = *((_QWORD *)this + 49);
    if ( v7 )
    {
      DereferenceW32ProcessEx(v7, 1LL);
      *((_QWORD *)this + 49) = 0LL;
    }
    if ( *((_QWORD *)this + 44) )
    {
      Gre::MapViewOfSectionObj::Unmap(*(unsigned int *)(*((_QWORD *)this + 47) + 56LL));
      DereferenceW32ProcessEx(*((_QWORD *)this + 47), 1LL);
    }
    v8 = (void *)*((_QWORD *)this + 50);
    if ( v8 )
    {
      Win32FreePool(v8);
    }
    Win32FreePool(this);
  }
  else
  {
    DEC_SHARE_REF_CNT((__int64)v2, (__int64)this);
  }
}
