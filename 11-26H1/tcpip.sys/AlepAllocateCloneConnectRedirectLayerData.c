/*
 * XREFs of AlepAllocateCloneConnectRedirectLayerData
 * Callers:
 *     <none>
 * Callees:
 *     AlepDuplicateConnectRedirectLayerData
 *     AlepReleseConnectRedirectLayerData
 *     WfpPoolAllocNonPaged
 *     WPP_SF_qq
 */

__int64 __fastcall AlepAllocateCloneConnectRedirectLayerData(__int64 a1, __int64 a2, _QWORD *a3)
{
  _BYTE *v3; // rsi
  bool v4; // zf
  volatile signed __int32 *v6; // rbx
  __int64 v8; // rbp
  _OWORD *v9; // rdi
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  volatile signed __int32 *v12; // rax
  __int128 v13; // xmm1
  int v15; // eax
  volatile signed __int32 *v16; // [rsp+68h] [rbp+10h] BYREF
  _OWORD *v17; // [rsp+78h] [rbp+20h] BYREF

  v3 = (_BYTE *)(a2 + 312);
  v17 = 0LL;
  v4 = *(_BYTE *)(a2 + 312) == 0;
  v6 = (volatile signed __int32 *)a2;
  v16 = 0LL;
  if ( !v4 || (LODWORD(v8) = 0, v15 = AlepDuplicateConnectRedirectLayerData(a2, &v16), v6 = v16, v15 >= 0) )
  {
    v8 = WfpPoolAllocNonPaged(0x148uLL, 'lrcA', &v17);
    if ( !v8 )
    {
      v9 = v17;
      v10 = 2LL;
      v11 = v17;
      v12 = v6;
      do
      {
        *v11 = *(_OWORD *)v12;
        v11[1] = *((_OWORD *)v12 + 1);
        v11[2] = *((_OWORD *)v12 + 2);
        v11[3] = *((_OWORD *)v12 + 3);
        v11[4] = *((_OWORD *)v12 + 4);
        v11[5] = *((_OWORD *)v12 + 5);
        v11[6] = *((_OWORD *)v12 + 6);
        v13 = *((_OWORD *)v12 + 7);
        v12 += 32;
        v11[7] = v13;
        v11 += 8;
        --v10;
      }
      while ( v10 );
      *v11 = *(_OWORD *)v12;
      v11[1] = *((_OWORD *)v12 + 1);
      v11[2] = *((_OWORD *)v12 + 2);
      *((_QWORD *)v11 + 6) = *((_QWORD *)v12 + 6);
      *((_QWORD *)v9 + 34) = v6;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 )
      {
        WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids, v9, v6);
      }
      if ( *v3 )
      {
        _InterlockedIncrement(v6 + 80);
      }
      *((_QWORD *)v9 + 35) = a1;
      v6 = 0LL;
      *((_DWORD *)v9 + 80) = 1;
      *((_BYTE *)v9 + 312) = 1;
      *((_DWORD *)v9 + 81) = 1819435841;
      *a3 = v9;
    }
  }
  if ( !*v3 && v6 )
  {
    AlepReleseConnectRedirectLayerData(v6);
  }
  return (unsigned int)v8;
}
