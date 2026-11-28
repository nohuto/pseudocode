/*
 * XREFs of ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400A4B38
 * Callers:
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A4C60 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall PackEASLockoutData(PSID *a1, unsigned int a2, unsigned __int8 **a3, unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int *v5; // r13
  unsigned int v6; // ebx
  unsigned int v9; // ecx
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v12; // r12
  unsigned int v13; // esi
  int v14; // r13d
  int v15; // ecx
  DWORD LengthSid; // ebx

  v4 = 0;
  v5 = a4;
  *a3 = 0LL;
  v6 = 0;
  *a4 = 0;
  while ( v6 < a2 )
  {
    if ( LODWORD(a1[2 * v6]) )
    {
      v9 = v4 + GetLengthSid(a1[2 * v6 + 1]) + 4;
      if ( v9 < v4 )
        return 534LL;
      v4 = v9;
    }
    ++v6;
  }
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    v12 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, v4);
    if ( !v12 )
      return 14LL;
    v13 = 0;
    if ( a2 )
    {
      v14 = 0;
      do
      {
        v15 = (int)a1[2 * v13];
        if ( v15 )
        {
          *(_DWORD *)&v12[v14] = v15;
          LengthSid = GetLengthSid(a1[2 * v13 + 1]);
          memcpy_0(&v12[v14 + 4], a1[2 * v13 + 1], LengthSid);
          v14 += LengthSid + 4;
        }
        ++v13;
      }
      while ( v13 < a2 );
      v5 = a4;
    }
    *v5 = v4;
    *a3 = v12;
  }
  return 0LL;
}
