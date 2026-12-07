/*
 * XREFs of TtmiDevicesRundown
 * Callers:
 *     TtmiSessionsRundown
 * Callees:
 *     TtmiLogDeviceRundown
 */

void __fastcall TtmiDevicesRundown(int *a1)
{
  int v1; // esi
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  int v4; // ecx
  __int64 v5; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( a1 )
  {
    v1 = *a1;
    v2 = (__int64 *)(a1 + 24);
    v3 = (__int64 *)*((_QWORD *)a1 + 12);
    v6 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
    while ( v3 != v2 )
    {
      v4 = *((_DWORD *)v3 + 150);
      if ( (v4 & 8) == 0 )
      {
        DWORD1(v6) = *((_DWORD *)v3 + 149);
        DWORD2(v6) = *((_DWORD *)v3 + 4);
        *((_QWORD *)&v7 + 1) = v3[3];
        HIDWORD(v6) = *((_DWORD *)v3 + 8);
        LODWORD(v7) = *((_DWORD *)v3 + 18);
        v5 = v3[76];
        DWORD1(v7) = v4;
        v8 = v5;
        LODWORD(v6) = v1;
        TtmiLogDeviceRundown((__int64)&v6);
      }
      v3 = (__int64 *)*v3;
    }
  }
}
