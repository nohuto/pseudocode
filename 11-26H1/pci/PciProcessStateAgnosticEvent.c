/*
 * XREFs of PciProcessStateAgnosticEvent @ 0x140014580
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1400153FC (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x14001510C (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x1400152C0 (PciAddCommandToAction.c)
 */

__int64 __fastcall PciProcessStateAgnosticEvent(__int64 a1, __int64 a2, _QWORD *a3, _BYTE *a4)
{
  __int64 result; // rax
  int v5; // r10d
  int v8; // r10d
  int v9; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  int v13; // r10d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = *(_DWORD *)(a2 + 16);
  *a3 = 0LL;
  *a4 = 1;
  v8 = v5 - 2;
  if ( !v8 || (v9 = v8 - 3) == 0 || (v10 = v9 - 3) == 0 || (v11 = v10 - 1) == 0 )
  {
    result = PciCreateHotPlugAction(
               *(_QWORD *)(a1 + 16),
               a1,
               0,
               *(_QWORD *)(a2 + 24),
               *(_QWORD *)(a2 + 32),
               (__int64)a3);
    if ( (int)result < 0 )
      return result;
    v16 = *a3;
    *(_DWORD *)(*a3 + 32LL) = 2;
    if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800LL) != 0 )
      PciAddCommandToAction(v16, 5LL);
    goto LABEL_22;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 4;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        *a4 = 0;
        return result;
      }
      result = PciCreateHotPlugAction(
                 *(_QWORD *)(a1 + 16),
                 a1,
                 0,
                 *(_QWORD *)(a2 + 24),
                 *(_QWORD *)(a2 + 32),
                 (__int64)a3);
      if ( (int)result >= 0 )
      {
        v14 = *a3;
        *(_DWORD *)(*a3 + 32LL) = 2;
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800LL) == 0 )
        {
LABEL_22:
          PciAddCommandToAction(*a3, 1LL);
          result = PciAddCommandToAction(*a3, (unsigned int)(v17 + 9));
          *(_DWORD *)(a1 + 8) = v18;
          return result;
        }
LABEL_11:
        PciAddCommandToAction(v14, 5LL);
        goto LABEL_22;
      }
    }
    else
    {
      result = PciCreateHotPlugAction(
                 *(_QWORD *)(a1 + 16),
                 a1,
                 0,
                 *(_QWORD *)(a2 + 24),
                 *(_QWORD *)(a2 + 32),
                 (__int64)a3);
      if ( (int)result >= 0 )
      {
        v15 = *a3;
        *(_DWORD *)(v15 + 32) = 2;
        PciAddCommandToAction(v15, 5LL);
        PciAddCommandToAction(*a3, 1LL);
        result = PciAddCommandToAction(*a3, 2LL);
        *(_DWORD *)(a1 + 8) = 7;
      }
    }
  }
  else
  {
    result = *(unsigned int *)(a1 + 8);
    if ( (unsigned int)result >= 2 )
    {
      result = PciCreateHotPlugAction(
                 *(_QWORD *)(a1 + 16),
                 a1,
                 0,
                 *(_QWORD *)(a2 + 24),
                 *(_QWORD *)(a2 + 32),
                 (__int64)a3);
      if ( (int)result >= 0 )
      {
        if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800LL) == 0 )
          goto LABEL_22;
        v14 = *a3;
        goto LABEL_11;
      }
    }
  }
  return result;
}
