/*
 * XREFs of ?NtUserfnHkINLPMSG@@YA_JHK_KREAUtagMSG@@@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 */

__int64 __fastcall NtUserfnHkINLPMSG(int a1, unsigned int a2, __int64 a3, struct tagMSG *volatile a4)
{
  struct tagMSG *volatile v7; // r8
  __int64 result; // rax
  __int64 v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int128 v11; // [rsp+50h] [rbp-18h]

  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v7 = (struct tagMSG *volatile)MmUserProbeAddress;
  if ( (unsigned __int64)a4 < MmUserProbeAddress )
  {
    v7 = a4;
  }
  *(_OWORD *)v9 = *(_OWORD *)&v7->hwnd;
  v10 = *(_OWORD *)&v7->wParam;
  v11 = *(_OWORD *)&v7->time;
  if ( a1 == 3 && (LODWORD(v9[1]) == 576 || LODWORD(v9[1]) == 281) )
  {
    *((_QWORD *)&v10 + 1) = *((_QWORD *)PtiCurrent() + 91);
    *(_QWORD *)&v10 = *((_QWORD *)PtiCurrent() + 92);
  }
  result = xxxCallNextHookEx(a2, a3, (__int64)v9);
  if ( a1 == 3 )
  {
    *(_OWORD *)&a4->hwnd = *(_OWORD *)v9;
    *(_OWORD *)&a4->wParam = v10;
    *(_OWORD *)&a4->time = v11;
  }
  return result;
}
