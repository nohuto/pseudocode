/*
 * XREFs of ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     IsEqualGUID
 */

__int64 __fastcall CQuickLinks::Exec(
        CQuickLinks *this,
        struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  _QWORD *v10; // rcx
  int v11; // r8d
  int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // ebp
  __int64 v16; // rdx
  const char *v17; // r8

  if ( !a2 )
  {
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, a5, a6);
  }
  if ( !IsEqualGUID(a2, &CLSID_QuickLinks) )
  {
    if ( IsEqualGUID(v10, &CLSID_ISFBand) && a3 == 5 )
    {
      v15 = CISFBand::Exec(this, a2, 5LL, v14, a5, a6);
      CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 64), v16, v17);
      if ( v15 != 1 )
      {
        return v15;
      }
    }
    return (unsigned int)CISFBand::Exec(this, a2, a3, a4, a5, a6);
  }
  if ( v11 != 1 )
  {
    return 2147746048LL;
  }
  *((_DWORD *)this + 128) &= ~2u;
  v13 = 0;
  if ( a4 == 1 )
  {
    v13 = 2;
  }
  *((_DWORD *)this + 128) |= v13;
  return 0LL;
}
