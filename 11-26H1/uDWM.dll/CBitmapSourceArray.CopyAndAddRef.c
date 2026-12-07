/*
 * XREFs of ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 * Callers:
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?SetVisualStates@CButton@@QEAAJAEBVCBitmapSourceArray@@0M@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 *     memcpy_0
 */

__int64 __fastcall CBitmapSourceArray::CopyAndAddRef(CBitmapSourceArray *this, const struct CBitmapSourceArray *a2)
{
  int v4; // ebp
  __int64 v5; // r9
  signed __int32 v6; // eax
  unsigned int v7; // ebx
  unsigned __int32 v8; // esi
  void *Src; // [rsp+48h] [rbp+10h] BYREF

  CBitmapSourceArray::ReleaseContents(this, 0);
  v4 = *((_DWORD *)a2 + 6);
  Src = *(void **)a2;
  v6 = DynArrayImpl<0>::Grow((__int64)this, 8u, v4, v5, (unsigned __int64 *)&Src);
  v7 = 0;
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x210u, 0LL);
  }
  else
  {
    memcpy_0((void *)(*(_QWORD *)this + (unsigned int)(8 * *((_DWORD *)this + 6))), Src, (unsigned int)(8 * v4));
    *((_DWORD *)this + 6) += v4;
    if ( *((_DWORD *)this + 6) )
    {
      do
      {
        CBaseObject::AddRef(*(CBaseObject **)(*(_QWORD *)this + 8LL * v7++));
      }
      while ( v7 < *((_DWORD *)this + 6) );
    }
  }
  return v8;
}
