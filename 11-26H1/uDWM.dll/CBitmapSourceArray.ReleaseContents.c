/*
 * XREFs of ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 * Callers:
 *     ??1CButton@@MEAA@XZ
 *     ??1WindowFrame@CTopLevelWindow@@QEAA@XZ
 *     ?CleanupAnimationResources@CWindowIconic@@QEAAXXZ
 *     ?CleanupThemeStatics@CWindowIconic@@SAXXZ
 *     ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CBitmapSourceArray::ReleaseContents(CBitmapSourceArray *this, char a2)
{
  unsigned int v2; // eax
  __int64 v5; // rbx
  __int64 v6; // rsi
  CBaseObject *v7; // rcx

  v2 = *((_DWORD *)this + 6);
  if ( v2 )
  {
    v5 = 0LL;
    v6 = v2;
    do
    {
      v7 = *(CBaseObject **)(v5 + *(_QWORD *)this);
      if ( v7 )
      {
        CBaseObject::Release(v7);
        *(_QWORD *)(v5 + *(_QWORD *)this) = 0LL;
      }
      v5 += 8LL;
      --v6;
    }
    while ( v6 );
  }
  *((_DWORD *)this + 6) = 0;
  if ( a2 )
  {
    if ( *(_QWORD *)this != *((_QWORD *)this + 1) )
    {
      DefaultHeap::Free(*(void **)this);
      *(_QWORD *)this = *((_QWORD *)this + 1);
      *((_DWORD *)this + 5) = *((_DWORD *)this + 4);
    }
  }
}
