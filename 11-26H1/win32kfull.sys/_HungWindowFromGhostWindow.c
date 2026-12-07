/*
 * XREFs of ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 * Callers:
 *     ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 *     NtUserHungWindowFromGhostWindow
 *     xxxInitSendValidateMinMaxInfoEx
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     HMValidateHandleNoSecure
 */

struct tagWND *__fastcall _HungWindowFromGhostWindow(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 GhostProp; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx

  v5 = *((_QWORD *)a1 + 5);
  v6 = 0LL;
  v7 = *(unsigned __int16 *)(v5 + 42);
  if ( (*(_WORD *)(v5 + 42) & 0x2FFF) == 0x2AA
    && *(char *)(v5 + 19) >= 0
    && *(char *)(v5 + 20) >= 0
    && (v7 & 0x8000u) == 0LL )
  {
    v9 = *((_QWORD *)a1 + 2);
    if ( !v9 || (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) & 1) == 0 )
    {
      GhostProp = GetGhostProp(a1, v7, a3, a4);
      if ( GhostProp || (GhostProp = GetFrostProp(a1, v11, v12, v13)) != 0 )
      {
        v14 = HMValidateHandleNoSecure(GhostProp, 1);
        v6 = v14;
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 40);
          if ( *(char *)(v15 + 19) < 0 )
          {
            return 0LL;
          }
          if ( *(char *)(v15 + 20) < 0 )
          {
            return 0LL;
          }
          if ( *(__int16 *)(v15 + 42) < 0 )
          {
            return 0LL;
          }
          v16 = *(_QWORD *)(v6 + 16);
          if ( v16 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v16 + 520), 0, 0) & 1) != 0 )
            {
              return 0LL;
            }
          }
        }
      }
    }
  }
  return (struct tagWND *)v6;
}
