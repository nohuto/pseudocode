/*
 * XREFs of USBPORT_FlushIsoTransfer @ 0x1800140F0
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x180014FB0 (USBPORTSVC_CompleteIsoTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_FlushIsoTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rbx
  ULONG_PTR v6; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edx
  __int64 *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  ULONG_PTR v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebp
  unsigned int v19; // esi
  unsigned int v20; // eax
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // rdx
  signed __int32 v24; // eax
  unsigned int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // ebx
  __int64 v29; // rdx
  signed __int32 v30; // ecx
  unsigned int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 result; // rax
  __int64 v35; // rcx
  signed __int32 v36; // eax
  unsigned int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rdx

  v4 = (__int64 *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF);
    v9 = *(_DWORD *)(v6 + 32);
    v10 = (__int64 *)(a1 + 64);
    v11 = *(_QWORD *)(v6 + 40);
    v12 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v12 + v11) = 1767141475;
    *(_QWORD *)(v12 + v11 + 8) = 0LL;
    *(_QWORD *)(v12 + v11 + 16) = *(unsigned int *)(a3 + 16);
    *(_QWORD *)(v12 + v11 + 24) = a3;
  }
  else
  {
    v10 = v4;
  }
  v13 = a3 - 352;
  if ( *(_DWORD *)(a3 - 352 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
  v14 = *v4;
  v15 = *(_QWORD *)(v13 + 232);
  if ( *(_QWORD *)(*v4 + 40) )
  {
    v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
    v17 = *(_QWORD *)(v14 + 40);
    v16 *= 32LL;
    *(_DWORD *)(v16 + v17) = 1767207011;
    *(_QWORD *)(v16 + v17 + 8) = 0LL;
    *(_QWORD *)(v16 + v17 + 16) = v13;
    *(_QWORD *)(v16 + v17 + 24) = v15;
  }
  v18 = 0;
  *(_DWORD *)(v13 + 192) = *(_DWORD *)(a3 + 16);
  v19 = 0;
  *(_DWORD *)(v15 + 136) = 0;
  v20 = *(_DWORD *)(a4 + 4);
  if ( v20 )
  {
    do
    {
      v21 = 56LL * v19;
      v18 += *(_DWORD *)(v21 + a4 + 20);
      v22 = *(_DWORD *)(v21 + a4 + 32);
      *(_DWORD *)(v15 + 12LL * v19 + 148) = v22;
      if ( v22 == -1073741815 )
      {
        *(_DWORD *)(v15 + 12LL * v19 + 148) = 0;
        v35 = *v10;
        if ( *(_QWORD *)(*v10 + 40) )
        {
          v36 = _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 24), 0xFFFFFFFF);
          v37 = *(_DWORD *)(v35 + 32);
          v38 = *(_QWORD *)(v35 + 40);
          v39 = 32LL * ((v36 - 1) & v37);
          *(_DWORD *)(v39 + v38) = 1380280169;
          *(_QWORD *)(v39 + v38 + 8) = *(int *)(v15 + 12LL * v19 + 148);
          *(_QWORD *)(v39 + v38 + 16) = v13;
          *(_QWORD *)(v39 + v38 + 24) = v15;
        }
      }
      if ( *(_DWORD *)(v15 + 12LL * v19 + 148) )
        ++*(_DWORD *)(v15 + 136);
      if ( *(_DWORD *)(v13 + 128) == 1 )
        *(_DWORD *)(v15 + 12LL * v19 + 144) = *(_DWORD *)(a4 + v21 + 20);
      v23 = *v10;
      if ( *(_QWORD *)(*v10 + 40) )
      {
        v24 = _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 24), 0xFFFFFFFF);
        v25 = *(_DWORD *)(v23 + 32);
        v26 = *(_QWORD *)(v23 + 40);
        v27 = 32LL * ((v24 - 1) & v25);
        *(_DWORD *)(v27 + v26) = 1349481321;
        *(_QWORD *)(v27 + v26 + 8) = *(unsigned int *)(v15 + 12LL * v19 + 144);
        *(_QWORD *)(v27 + v26 + 16) = *(int *)(v15 + 12LL * v19 + 148);
        *(_QWORD *)(v27 + v26 + 24) = v18;
      }
      v20 = *(_DWORD *)(a4 + 4);
      ++v19;
    }
    while ( v19 < v20 );
    v10 = (__int64 *)(a1 + 64);
  }
  v28 = -1073739008;
  v29 = *v10;
  if ( *(_DWORD *)(v15 + 136) != v20 )
    v28 = 0;
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 24), 0xFFFFFFFF);
    v31 = *(_DWORD *)(v29 + 32);
    v32 = *(_QWORD *)(v29 + 40);
    v33 = 32LL * ((v30 - 1) & v31);
    *(_DWORD *)(v33 + v32) = 1148154729;
    *(_QWORD *)(v33 + v32 + 8) = 0LL;
    *(_QWORD *)(v33 + v32 + 16) = v18;
    *(_QWORD *)(v33 + v32 + 24) = *(unsigned int *)(v15 + 136);
  }
  result = v28;
  *(_DWORD *)(v13 + 196) = v18;
  return result;
}
