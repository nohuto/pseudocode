/*
 * XREFs of AlepAllocateCloneConnectRedirectLayerData @ 0x140122D60
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x140122F10 (AlepDuplicateConnectRedirectLayerData.c)
 *     AlepReleseConnectRedirectLayerData @ 0x140128D40 (AlepReleseConnectRedirectLayerData.c)
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 */

__int64 __fastcall AlepAllocateCloneConnectRedirectLayerData(__int64 a1, __int64 a2, __int64 *a3)
{
  _BYTE *v3; // rsi
  bool v4; // zf
  __int64 v6; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  int v15; // eax
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  _OWORD *v17; // [rsp+78h] [rbp+20h] BYREF

  v3 = (_BYTE *)(a2 + 312);
  v17 = 0LL;
  v4 = *(_BYTE *)(a2 + 312) == 0;
  v6 = a2;
  v16 = 0LL;
  if ( !v4 || (LODWORD(v8) = 0, v15 = AlepDuplicateConnectRedirectLayerData(a2, &v16), v6 = v16, v15 >= 0) )
  {
    v8 = WfpPoolAllocNonPaged(328LL, 0x6C726341u, (__int64 *)&v17);
    if ( !v8 )
    {
      v9 = (__int64)v17;
      v10 = 2LL;
      v11 = v17;
      v12 = (_OWORD *)v6;
      do
      {
        *v11 = *v12;
        v11[1] = v12[1];
        v11[2] = v12[2];
        v11[3] = v12[3];
        v11[4] = v12[4];
        v11[5] = v12[5];
        v11[6] = v12[6];
        v13 = v12[7];
        v12 += 8;
        v11[7] = v13;
        v11 += 8;
        --v10;
      }
      while ( v10 );
      *v11 = *v12;
      v11[1] = v12[1];
      v11[2] = v12[2];
      *((_QWORD *)v11 + 6) = *((_QWORD *)v12 + 6);
      *(_QWORD *)(v9 + 272) = v6;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0 )
      {
        WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids, v9, v6);
      }
      if ( *v3 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 320));
      *(_QWORD *)(v9 + 280) = a1;
      v6 = 0LL;
      *(_DWORD *)(v9 + 320) = 1;
      *(_BYTE *)(v9 + 312) = 1;
      *(_DWORD *)(v9 + 324) = 1819435841;
      *a3 = v9;
    }
  }
  if ( !*v3 && v6 )
    AlepReleseConnectRedirectLayerData(v6);
  return (unsigned int)v8;
}
