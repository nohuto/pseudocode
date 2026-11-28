/*
 * XREFs of ?GetViewSupportedOrientations@CDisplayData@@UEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800CB290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewSupportedOrientations(
        HDPA *this,
        int a2,
        enum tagDISPLAY_SUPPORTED_ORIENTATIONS *a3,
        int *a4)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rax
  struct _ViewData *v8; // rax

  v4 = 0;
  if ( a3 && a4 )
  {
    if ( *((_BYTE *)this + 18) )
    {
      Ptr = g_pfn_DPA_GetPtr(this[19], a2);
      return (*(unsigned int (__fastcall **)(PVOID, enum tagDISPLAY_SUPPORTED_ORIENTATIONS *, int *))(*(_QWORD *)Ptr + 256LL))(
               Ptr,
               a3,
               a4);
    }
    else
    {
      v8 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, (bool)a3);
      if ( v8 )
      {
        *(_DWORD *)a3 = *((_DWORD *)v8 + 36);
        *a4 = *((_DWORD *)v8 + 35);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
