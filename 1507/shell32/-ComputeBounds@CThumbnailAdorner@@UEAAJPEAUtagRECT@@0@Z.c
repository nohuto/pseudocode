/*
 * XREFs of ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18004B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EC9C0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800ECF00 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800ED428 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThumbnailAdorner::ComputeBounds(CThumbnailAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 v3; // rbx
  int (*v7)(CSprocketsAdorner *__hidden, struct tagRECT *, struct tagRECT *); // rbp
  int v8; // eax
  int v9; // ebp
  __int64 v10; // r14

  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    v7 = *(int (**)(CSprocketsAdorner *__hidden, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v3 + 24LL);
    if ( v7 == CDropShadowAdorner::ComputeBounds )
    {
      v8 = CDropShadowAdorner::ComputeBounds(*((CDropShadowAdorner **)this + 6), a2, a3);
    }
    else if ( v7 == CSprocketsAdorner::ComputeBounds )
    {
      v8 = CSprocketsAdorner::ComputeBounds(*((CSprocketsAdorner **)this + 6), a2, a3);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, struct tagRECT *, struct tagRECT *))v7)(*((_QWORD *)this + 6), a2, a3);
    }
    v9 = v8;
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v9 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 12) = *a3;
    *(struct tagRECT *)((char *)this + 28) = *a2;
  }
  if ( v9 >= 0 )
  {
    v10 = *((_QWORD *)this + 7);
    if ( v10 )
      (*(void (__fastcall **)(__int64, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v10 + 24LL))(v10, a2, a3);
  }
  return (unsigned int)v9;
}
