/*
 * XREFs of ?_FillViewOptionFromTargets@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800CEC24
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CA440 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800CEB84 (-_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::_FillViewOptionFromTargets(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        unsigned int a6)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 24;
  *(_DWORD *)(a2 + 4) = a3;
  *(_QWORD *)(a2 + 8) = a4;
  *(_DWORD *)(a2 + 16) = a5;
  result = a6;
  *(_DWORD *)(a2 + 20) = a6;
  return result;
}
