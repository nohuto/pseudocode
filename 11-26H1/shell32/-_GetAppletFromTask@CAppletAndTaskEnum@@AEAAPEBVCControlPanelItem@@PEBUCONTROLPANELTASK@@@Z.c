/*
 * XREFs of ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z @ 0x1804014F4
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180401B80 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B2C20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

const struct CControlPanelItem *__fastcall CAppletAndTaskEnum::_GetAppletFromTask(
        CAppletAndTaskEnum *this,
        const struct CONTROLPANELTASK *a2)
{
  const unsigned __int16 *v2; // rbx
  __int64 v3; // rsi
  int *v4; // rax
  int v5; // r15d
  int v6; // edi
  _QWORD *v7; // r12
  const unsigned __int16 *Ptr; // rax
  const unsigned __int16 *v9; // rbp
  const WCHAR *v10; // r14
  unsigned __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 )
    {
      v4 = *(int **)(v3 + 16);
      if ( v4 )
      {
        v5 = *v4;
        if ( *v4 > 0 )
        {
          v6 = 0;
          v7 = (_QWORD *)((char *)a2 + 16);
          do
          {
            if ( v2 )
              break;
            Ptr = (const unsigned __int16 *)DPA_GetPtr(*(HDPA *)(v3 + 16), v6);
            v9 = Ptr;
            if ( Ptr )
            {
              v10 = Ptr + 260;
              v12 = 0LL;
              if ( (int)StringCchLengthW(Ptr + 260, 0x104uLL, &v12) >= 0
                && v12 > 1
                && CompareStringOrdinal(L"::", -1, v10, 2, 1) == 2 )
              {
                v10 = v9 + 262;
              }
              v13 = 0LL;
              if ( (unsigned int)GUIDFromStringW(v10, &v13) && _(&v13, v7) )
                v2 = v9;
            }
            ++v6;
          }
          while ( v6 < v5 );
        }
      }
    }
  }
  return (const struct CControlPanelItem *)v2;
}
