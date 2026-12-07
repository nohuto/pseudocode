/*
 * XREFs of xxxCreateWindowSmIcon
 * Callers:
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     xxxRecreateSmallIcons
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     HMValidateHandleNoRip
 *     xxxClientCopyImage
 */

__int64 __fastcall xxxCreateWindowSmIcon(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v7; // eax
  int v8; // eax
  __int64 v9; // rax

  v3 = 0LL;
  v4 = HMValidateHandleNoRip(a2, 3);
  if ( v4 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(21, DpiForSystem);
    v7 = GetDpiForSystem();
    v8 = GetDpiDependentMetric(20, v7);
    v9 = xxxClientCopyImage(*(_QWORD *)v4, (unsigned int)(*(_WORD *)(v4 + 74) != 3) + 1, v8, DpiDependentMetric, 0x4000);
    if ( v9 )
    {
      v3 = *(_QWORD *)v9;
      if ( *(_QWORD *)v9 )
      {
        *(_DWORD *)(v9 + 80) |= 0x80u;
        *(_QWORD *)(*(_QWORD *)(a1 + 40) + 264LL) = v3;
      }
    }
  }
  return v3;
}
