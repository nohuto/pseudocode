/*
 * XREFs of PepQueryUpdateWpsTable
 * Callers:
 *     PepWpsUpdateWorker
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     PepQueryWpsTable
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall PepQueryUpdateWpsTable(__int64 a1)
{
  int WpsTable; // ebx
  __int64 v2; // rcx
  _DWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r11
  __int64 i; // r10
  __int64 v7; // rdx
  char v9[4]; // [rsp+28h] [rbp-10h]

  WpsTable = 0;
  if ( _bittest64((const signed __int64 *)(a1 + 280), 0x33u) && byte_140019CF0 )
  {
    WpsTable = PepQueryWpsTable(a1);
    if ( WpsTable >= 0 )
    {
      v3 = qword_140019CF8;
      v4 = 0LL;
      v5 = qword_140019D00;
      for ( i = qword_140019D08; (unsigned int)v4 < *v3; *(_BYTE *)(i + 4 * v2 + 8) = v3[2 * v7 + 7] )
      {
        v7 = 3 * v4;
        v2 = 3 * v4;
        *(_BYTE *)(v5 + 2 * v4) = BYTE1(v3[6 * v4 + 4]);
        *(_BYTE *)(v5 + 2 * v4 + 1) = v3[6 * v4 + 4];
        v4 = (unsigned int)(v4 + 1);
        *(_DWORD *)(i + 4 * v2) = v3[2 * v7 + 5];
        *(_DWORD *)(i + 4 * v2 + 4) = v3[2 * v7 + 6];
      }
      if ( qword_140019C80 )
      {
        qword_140019C80(v2);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = WpsTable;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xEu,
        (LPGUID)&WPP_8e2bd501024a3f356a388249f760a2d5_Traceguids,
        *(_DWORD *)v9);
    }
  }
  return (unsigned int)WpsTable;
}
