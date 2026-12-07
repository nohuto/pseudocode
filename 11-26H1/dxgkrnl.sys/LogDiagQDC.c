/*
 * XREFs of ?LogDiagQDC@@YAIIQEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIJPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 * Callers:
 *     ?DxgkLogAndUpdateQDCCacheForDatabaseQuery@@YAJIJIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@W4DISPLAYCONFIG_TOPOLOGY_ID@@_K@Z
 *     ?QueryDisplayConfigInternal@@YAJ_NIIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkWriteDiagEntry
 */

__int64 __fastcall LogDiagQDC(
        unsigned int a1,
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *const a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a6,
        unsigned __int64 a7)
{
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  struct _DXGK_DIAG_HEADER *v12; // rax
  struct _DXGK_DIAG_HEADER *v13; // rdi
  unsigned int v14; // ebx
  unsigned int i; // r10d
  unsigned int j; // ecx
  __int64 v18; // rax
  __int64 v19; // r8

  v10 = a1;
  if ( (a3 & 7) == 1 )
  {
    for ( i = 0; i < a1; ++i )
    {
      if ( *((__int64 *)a2 + 27 * i) >= 0 )
      {
        break;
      }
    }
    v10 = i;
  }
  v11 = 200 * v10 + 88;
  v12 = (struct _DXGK_DIAG_HEADER *)operator new[](v11, 0x43434451u, POOL_FLAG_PAGED);
  v13 = v12;
  if ( v12 )
  {
    *(_DWORD *)v12 = 48;
    *((_DWORD *)v12 + 1) = v11;
    *((_DWORD *)v12 + 10) = 0;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 1) = 0LL;
    *((_OWORD *)v12 + 1) = 0LL;
    *((_DWORD *)v12 + 14) = 0;
    *((_DWORD *)v12 + 15) = a5;
    *((_DWORD *)v12 + 13) = v10;
    *((_DWORD *)v12 + 16) = a4 | a3;
    if ( a6 )
    {
      *((enum DISPLAYCONFIG_TOPOLOGY_ID *)v12 + 17) = *a6;
    }
    *((_DWORD *)v12 + 18) = 200;
    *((_DWORD *)v12 + 12) = (3 - (a2 != 0LL)) | (a6 != 0LL ? 4 : 0);
    *((_QWORD *)v12 + 10) = a7;
    if ( a2 )
    {
      for ( j = 0; j < v10; *(_DWORD *)((char *)v13 + v19 + 284) = *((_DWORD *)a2 + 54 * v18 + 53) )
      {
        v18 = j++;
        v19 = 200 * v18;
        *(_QWORD *)((char *)v13 + v19 + 88) = *((_QWORD *)a2 + 27 * v18);
        *(_QWORD *)((char *)v13 + v19 + 96) = *((_QWORD *)a2 + 27 * v18 + 1);
        *(_QWORD *)((char *)v13 + v19 + 104) = *((_QWORD *)a2 + 27 * v18 + 2);
        *(_DWORD *)((char *)v13 + v19 + 112) = *((_DWORD *)a2 + 54 * v18 + 6);
        *(_DWORD *)((char *)v13 + v19 + 116) = *((_DWORD *)a2 + 54 * v18 + 7);
        *(_OWORD *)((char *)v13 + v19 + 120) = *(_OWORD *)((char *)a2 + 216 * v18 + 32);
        *(_OWORD *)((char *)v13 + v19 + 136) = *(_OWORD *)((char *)a2 + 216 * v18 + 48);
        *(_OWORD *)((char *)v13 + v19 + 152) = *(_OWORD *)((char *)a2 + 216 * v18 + 64);
        *(_DWORD *)((char *)v13 + v19 + 168) = *((_DWORD *)a2 + 54 * v18 + 20);
        *(_DWORD *)((char *)v13 + v19 + 172) = *((_DWORD *)a2 + 54 * v18 + 21);
        *(_QWORD *)((char *)v13 + v19 + 176) = *((_QWORD *)a2 + 27 * v18 + 11);
        *(_DWORD *)((char *)v13 + v19 + 184) = *((_DWORD *)a2 + 54 * v18 + 24);
        *((_BYTE *)v13 + v19 + 188) = *((_BYTE *)a2 + 216 * v18 + 100);
        *((_BYTE *)v13 + v19 + 189) = *((_BYTE *)a2 + 216 * v18 + 101);
        *(_DWORD *)((char *)v13 + v19 + 192) = *((_DWORD *)a2 + 54 * v18 + 26);
        *(_DWORD *)((char *)v13 + v19 + 196) = *((_DWORD *)a2 + 54 * v18 + 27);
        *(_DWORD *)((char *)v13 + v19 + 200) = *((_DWORD *)a2 + 54 * v18 + 28);
        *(_QWORD *)((char *)v13 + v19 + 204) = *(_QWORD *)((char *)a2 + 216 * v18 + 116);
        *(_QWORD *)((char *)v13 + v19 + 212) = *(_QWORD *)((char *)a2 + 216 * v18 + 124);
        *(_QWORD *)((char *)v13 + v19 + 220) = *(_QWORD *)((char *)a2 + 216 * v18 + 132);
        *(_OWORD *)((char *)v13 + v19 + 228) = *(_OWORD *)((char *)a2 + 216 * v18 + 140);
        *(_DWORD *)((char *)v13 + v19 + 244) = *((_DWORD *)a2 + 54 * v18 + 39);
        *(_DWORD *)((char *)v13 + v19 + 248) = *((_DWORD *)a2 + 54 * v18 + 40);
        *(_DWORD *)((char *)v13 + v19 + 252) = *((_DWORD *)a2 + 54 * v18 + 41);
        *(_QWORD *)((char *)v13 + v19 + 256) = *((_QWORD *)a2 + 27 * v18 + 21);
        *(_QWORD *)((char *)v13 + v19 + 264) = *((_QWORD *)a2 + 27 * v18 + 22);
        *(_DWORD *)((char *)v13 + v19 + 272) = *((_DWORD *)a2 + 54 * v18 + 46);
        *(_QWORD *)((char *)v13 + v19 + 276) = *(_QWORD *)((char *)a2 + 216 * v18 + 196);
      }
    }
    DxgkWriteDiagEntry(v13);
    v14 = *((_DWORD *)v13 + 10);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  else
  {
    WdLogSingleEntry1(6LL, 200 * v10 + 88);
    v14 = -1;
    WdLogGlobalForLineNumber = 1350;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Unable to allocate QDC diagnostics packet (SizeOfQDCPacket = 0x%I64x)",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    DxgkLogCodePointPacket(0xAu, a3, a5, 0, 0LL);
  }
  return v14;
}
