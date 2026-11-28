/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805A681C
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1805A7BC8 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x180199DBC (-RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z @ 0x1805A8EB8 (-RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z.c)
 *     ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z @ 0x1805A8EF8 (-RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // esi
  unsigned __int16 *v7; // r14
  __int64 v8; // rax
  bool v9; // zf
  unsigned int v10; // eax
  unsigned __int16 *v11; // r8
  wchar_t *v12; // rcx
  size_t v13; // rbx
  __int64 v14; // rax
  const unsigned __int16 *v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-40h]
  unsigned int v20; // [rsp+28h] [rbp-38h]
  unsigned __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_UpdateVolumeRegInfo_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  v4 = (_WORD *)*((_QWORD *)a1 + 11);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 >= 0xA )
  {
    hMem[0] = 0LL;
    v6 = CTLocalAllocPolicy::Alloc(v4, 64, 0xDD6uLL, hMem);
    if ( v6 >= 0 )
    {
      v7 = (unsigned __int16 *)hMem[0];
      v22 = 0;
      v8 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v9 = (unsigned int)CRegSupport::RSGetDWORDValue(
                           (CRegSupport *)(v8 + 1424),
                           (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                           L"Generation",
                           &v22) == 0;
      v10 = 0;
      if ( !v9 )
        v10 = v22;
      v11 = (unsigned __int16 *)*((_QWORD *)a1 + 10);
      v22 = v10 + 1;
      v6 = StringCchCopyW(v7 + 41, 0x104uLL, v11);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(v7 + 301, 0x32uLL, *((unsigned __int16 **)a1 + 11));
        if ( v6 >= 0 )
        {
          StringCchCopyW(v7 + 351, 0x21uLL, *((unsigned __int16 **)a1 + 12));
          StringCchCopyW(v7 + 384, 0x1EuLL, *((unsigned __int16 **)a1 + 13));
          *(_DWORD *)v7 = 3542;
          *((_DWORD *)v7 + 1) = *(_DWORD *)a1;
          *((_DWORD *)v7 + 2) = *((_DWORD *)a1 + 1);
          *((_DWORD *)v7 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)v7 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)v7 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)v7 + 6) = *((_DWORD *)a1 + 5);
          *((_DWORD *)v7 + 7) = *((_DWORD *)a1 + 6);
          *((_DWORD *)v7 + 8) = *((_DWORD *)a1 + 7);
          *((_DWORD *)v7 + 9) = *((_DWORD *)a1 + 8);
          *((_DWORD *)v7 + 10) = *((_DWORD *)a1 + 9);
          *((_DWORD *)v7 + 11) = *((_DWORD *)a1 + 10);
          *((_DWORD *)v7 + 12) = *((_DWORD *)a1 + 11);
          *((_DWORD *)v7 + 14) = *((_DWORD *)a1 + 13);
          *((_DWORD *)v7 + 13) = *((_DWORD *)a1 + 12);
          *((_DWORD *)v7 + 15) = *((_DWORD *)a1 + 14);
          v6 = StringCchCopyW(v7 + 32, 9uLL, (unsigned __int16 *)a1 + 30);
          v12 = v7 + 684;
          hMem[0] = v7 + 684;
          *((_DWORD *)v7 + 337) = -1;
          *((_DWORD *)v7 + 338) = -1;
          v13 = 1086LL;
          *((_DWORD *)v7 + 339) = -1;
          *((_DWORD *)v7 + 340) = -1;
          *((_DWORD *)v7 + 341) = -1;
          v21 = 1086LL;
          if ( v6 < 0 )
            goto LABEL_26;
          if ( *((_QWORD *)a1 + 15) )
          {
            *((_DWORD *)v7 + 337) = 0;
            v6 = StringCchCopyExW(
                   v12,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)hMem,
                   &v21,
                   0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 16) )
          {
            *((_DWORD *)v7 + 338) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 16), (unsigned __int16 **)hMem, &v21, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 17) )
          {
            *((_DWORD *)v7 + 339) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 17), (unsigned __int16 **)hMem, &v21, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 18) )
          {
            *((_DWORD *)v7 + 340) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 18), (unsigned __int16 **)hMem, &v21, 0);
            v12 = (wchar_t *)((char *)hMem[0] + 2);
            v13 = v21 - 1;
            hMem[0] = (char *)hMem[0] + 2;
            --v21;
            if ( v6 < 0 )
              goto LABEL_26;
          }
          if ( *((_QWORD *)a1 + 19)
            && (*((_DWORD *)v7 + 341) = 1086 - v13,
                v6 = StringCchCopyExW(
                       v12,
                       v13,
                       *((const unsigned __int16 **)a1 + 19),
                       (unsigned __int16 **)hMem,
                       &v21,
                       0),
                LODWORD(v13) = v21 - 1,
                v6 < 0)
            || (v6 = -2147467259,
                v14 = Global_WindowsStorage_Untyped_MountPoint(v12),
                !(unsigned int)CRegSupport::RSSetBinaryValue(
                                 (CRegSupport *)(v14 + 1376),
                                 (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                                 v15,
                                 (unsigned __int8 *)v7,
                                 2 * (1771 - (int)v13),
                                 v20))
            || (v16 = Global_WindowsStorage_Untyped_MountPoint(v12),
                !(unsigned int)CRegSupport::RSSetDWORDValue(
                                 (CRegSupport *)(v16 + 1376),
                                 (const unsigned __int16 *)(*((_QWORD *)a1 + 11) + 20LL),
                                 L"Generation",
                                 v22,
                                 v19)) )
          {
LABEL_26:
            v17 = Global_WindowsStorage_Untyped_MountPoint(v12);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v17 + 1376) + 32LL))(
              v17 + 1376,
              *((_QWORD *)a1 + 11) + 20LL);
          }
          else
          {
            v6 = 0;
          }
        }
      }
      LocalFree(v7);
    }
  }
  else
  {
    v6 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)v4,
      &Shell32_MountPoint_UpdateVolumeRegInfo_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hMem);
  return (unsigned int)v6;
}
