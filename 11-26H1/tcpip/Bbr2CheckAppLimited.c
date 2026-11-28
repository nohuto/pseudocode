/*
 * XREFs of Bbr2CheckAppLimited @ 0x1400F2650
 * Callers:
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 * Callees:
 *     <none>
 */

void __fastcall Bbr2CheckAppLimited(__int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned int v2; // eax
  unsigned __int64 v3; // rax
  int v4; // edx

  v1 = *(unsigned int *)(a1 + 176);
  if ( *(_QWORD *)(a1 + 448) < v1 )
  {
    v2 = *(_DWORD *)(a1 + 1048);
    if ( v2 < *(_DWORD *)(a1 + 196) && !*(_DWORD *)(a1 + 1056) )
    {
      v3 = ((unsigned __int64)v2 + *(_QWORD *)(a1 + 1072)) / v1;
      v4 = 1;
      if ( v3 > 1 )
        v4 = v3;
      *(_DWORD *)(a1 + 1084) = v4;
    }
  }
}
