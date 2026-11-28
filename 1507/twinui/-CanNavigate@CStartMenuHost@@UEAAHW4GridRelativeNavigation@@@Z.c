/*
 * XREFs of ?CanNavigate@CStartMenuHost@@UEAAHW4GridRelativeNavigation@@@Z @ 0x1802A0EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::CanNavigate(__int64 a1, int a2)
{
  unsigned int v2; // r15d
  unsigned int v4; // ebp
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rbx
  int v8; // eax
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      v4 = 4;
    else
      v4 = (a2 != 2) + 1;
  }
  else
  {
    v4 = 3;
  }
  v5 = *(__int64 **)(a1 + 208);
  v6 = *v5;
  v7 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 360LL))(*(_QWORD *)(a1 + 144));
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD, int *))(v6 + 72))(v5, v7, v4, &v10);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 360LL))(*(_QWORD *)(a1 + 144));
  LOBYTE(v2) = v8 != v10;
  return v2;
}
