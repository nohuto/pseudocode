/*
 * XREFs of ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     vUnreferencePdevWorker
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall vMarkSurfacesWithHDEV(HDEV a1)
{
  __int64 v2; // r8
  char v3; // dl
  __int64 v4; // r14
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // esi
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // r10
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  _ERESOURCE *v14; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState() + 88);
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 3960), 1uLL);
  v4 = *((_QWORD *)a1 + 223);
  v5 = v3 & 0xF;
  *(_QWORD *)(v2 + 16LL * (unsigned int)v5 + 3976) = a1;
  *(_QWORD *)(v2 + 16 * (v5 + 249)) = v4;
  SEMOBJ<20>::SEMOBJ<20>(&v14);
  v6 = 0;
  v7 = (_DWORD)a1[10] & 0x80000;
LABEL_2:
  v8 = *(_QWORD *)(W32GetSessionState() + 88);
  v13 = 0LL;
  while ( 1 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(v8 + 8) + 32LL))(
           *(_QWORD *)(v8 + 8),
           v6,
           &v13);
    if ( !v6 )
    {
      break;
    }
    if ( *(_BYTE *)(v13 + 14) == 5 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + 8) + 96LL))(*(_QWORD *)(v8 + 8), v6);
      v12 = (unsigned __int16)v6 | (unsigned __int64)(*(unsigned __int16 *)(v13 + 12) << 16);
      if ( (_DWORD)v12 == (unsigned int)*(_QWORD *)v11 )
      {
        if ( v12 )
        {
          if ( *(HDEV *)(v11 + 48) == a1 || !v7 && *(_QWORD *)(v11 + 40) == v4 )
          {
            if ( *(_WORD *)(v11 + 100)
              || (*(_DWORD *)(v11 + 112) &= 0xFFFC4A10, *(_QWORD *)(v11 + 40) = 0LL, *(HDEV *)(v11 + 48) == a1) )
            {
              *(_QWORD *)(v11 + 48) = 0LL;
            }
          }
          goto LABEL_2;
        }
      }
      else
      {
        GrepCaptureLiveMemoryDump(0x190u, 47LL, v13, *(_QWORD *)v11, v12, 0);
      }
    }
  }
  SEMOBJ<20>::vUnlock(&v14, v9, v10);
}
