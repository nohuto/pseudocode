/*
 * XREFs of ?ConsumerAcquirePresent@CFlipManager@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 * Callees:
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 */

__int64 __fastcall CFlipManager::ConsumerAcquirePresent(
        CFlipManager *this,
        int a2,
        int a3,
        void **a4,
        struct CFlipPropertySet **a5)
{
  __int64 v5; // rax
  __int64 v8; // rdx
  int v9; // ecx
  unsigned int v10; // ebx
  struct CFlipPropertySet *v11; // rcx

  v5 = *((_QWORD *)this + 35);
  if ( v5 )
  {
    v8 = *(_QWORD *)(v5 + 56);
    v9 = 0;
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 32);
    }
    if ( *(_DWORD *)(v5 + 40) == a2 && v9 == a3 )
    {
      v10 = 0;
      *a4 = *(void **)(v5 + 48);
      v11 = *(struct CFlipPropertySet **)(*((_QWORD *)this + 35) + 56LL);
      *a5 = v11;
      if ( v11 )
      {
        CFlipPropertySetBase::AddRef(v11);
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v10;
}
