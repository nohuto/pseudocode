/*
 * XREFs of USBPORT_Core_iCheckAbortList @ 0x180018260
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AssertListEntryLog @ 0x180022FC0 (USBPORT_AssertListEntryLog.c)
 */

void __fastcall USBPORT_Core_iCheckAbortList(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rdi
  __int64 *i; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 **v24; // rcx
  ULONG_PTR v25; // rdi
  ULONG_PTR *v26; // rax
  ULONG_PTR **v27; // rcx
  ULONG_PTR v28; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 811690851;
    *(_QWORD *)(v6 + v7 + 8) = 0LL;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = a3;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  for ( i = *(__int64 **)(v8 + 4520); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(v8 + 4520) )
      return;
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v12 = *(_QWORD *)(v10 + 40);
      v11 *= 32LL;
      *(_DWORD *)(v11 + v12) = 828468067;
      *(_QWORD *)(v11 + v12 + 8) = i;
      *(_QWORD *)(v11 + v12 + 16) = 0LL;
      *(_QWORD *)(v11 + v12 + 24) = 0LL;
    }
    v13 = i - 2;
    USBPORT_AssertSig((ULONG_PTR)(i - 2), *((_DWORD *)i + 12), 0x58726261u);
    v28 = USBPORT_EndpointFromHandle(i[13]);
    USBPORT_AssertSig(v28, *(_DWORD *)(v28 + 16), 0x50456368u);
    if ( *(__int64 **)(a3 + 344) == i - 2 )
      break;
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
      v16 = *(_QWORD *)(v14 + 40);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 862022499;
      *(_QWORD *)(v15 + v16 + 8) = a3;
      *(_QWORD *)(v15 + v16 + 16) = 0LL;
      *(_QWORD *)(v15 + v16 + 24) = 0LL;
    }
  }
  USBPORT_AssertListEntryLog(a1, a3 + 328);
  v18 = *v17;
  if ( *(_QWORD **)(*v17 + 8LL) != v17 )
    goto LABEL_25;
  v19 = (_QWORD *)v17[1];
  if ( (_QWORD *)*v19 != v17 )
    goto LABEL_25;
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  *v17 = 0LL;
  v17[1] = 0LL;
  *(_QWORD *)(a3 + 344) = 0LL;
  if ( (__int64 *)v13[19] == v13 + 19 )
  {
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32);
      v22 = *(_QWORD *)(v20 + 40);
      v21 *= 32LL;
      *(_DWORD *)(v21 + v22) = 845245283;
      *(_QWORD *)(v21 + v22 + 8) = v13;
      *(_QWORD *)(v21 + v22 + 16) = 0LL;
      *(_QWORD *)(v21 + v22 + 24) = 0LL;
    }
    v23 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) == i )
    {
      v24 = (__int64 **)i[1];
      if ( *v24 == i )
      {
        *v24 = v23;
        v25 = v8 + 4536;
        v23[1] = (__int64)v24;
        v26 = (ULONG_PTR *)(v13 + 4);
        *i = 0LL;
        i[1] = 0LL;
        v27 = *(ULONG_PTR ***)(v25 + 8);
        if ( *v27 == (ULONG_PTR *)v25 )
        {
          *v26 = v25;
          v13[5] = (__int64)v27;
          *v27 = v26;
          *(_QWORD *)(v25 + 8) = v26;
          *(_QWORD *)(v28 + 56) = 0LL;
          return;
        }
      }
    }
LABEL_25:
    __fastfail(3u);
  }
}
