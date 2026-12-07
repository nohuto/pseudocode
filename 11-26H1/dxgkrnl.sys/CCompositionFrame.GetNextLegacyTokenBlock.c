/*
 * XREFs of ?GetNextLegacyTokenBlock@CCompositionFrame@@UEAA_NPEAPEBEPEAI1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCompositionFrame::GetNextLegacyTokenBlock(
        CCompositionFrame *this,
        const unsigned __int8 **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v6; // r11
  char v7; // bl
  __int64 v8; // rcx

  if ( *((_BYTE *)this + 216) )
  {
    v6 = *((_QWORD *)this + 26);
    v7 = 0;
    *a2 = (const unsigned __int8 *)(*(_QWORD *)(v6 + 2088) + 20LL);
    *a3 = *(_DWORD *)(*(_QWORD *)(v6 + 2088) + 2068LL);
    *a4 = *(_DWORD *)(*(_QWORD *)(v6 + 2088) + 16LL);
    v8 = **(_QWORD **)(v6 + 2088);
    if ( v8 != v6 + 16 )
    {
      *(_QWORD *)(v6 + 2088) = v8;
      v7 = 1;
    }
    *((_BYTE *)this + 216) = v7;
  }
  else
  {
    *a2 = 0LL;
    *a3 = 0;
    *a4 = 0;
  }
  return *((_BYTE *)this + 216);
}
