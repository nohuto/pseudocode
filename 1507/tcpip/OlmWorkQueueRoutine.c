/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C009A090
 * Callers:
 *     <none>
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C009A45C (OlmDereferenceAfInfo.c)
 *     OlmSetConnectionOffloadParameters @ 0x1C009A4B8 (OlmSetConnectionOffloadParameters.c)
 *     OlmReferenceAfInfo @ 0x1C009A554 (OlmReferenceAfInfo.c)
 *     InetSetInterfacePropertyAf @ 0x1C00A52A4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  KIRQL v4; // al
  unsigned int v5; // ecx
  unsigned int v6; // r15d
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  char v9; // r15
  bool v10; // r12
  char v11; // bl
  _QWORD *v12; // rsi
  __int64 result; // rax
  KSPIN_LOCK *v14; // rcx
  KIRQL v15; // al
  unsigned __int8 v16; // dl
  int v17; // ebx
  KIRQL v18; // al
  KIRQL NewIrql; // [rsp+40h] [rbp-30h]
  _BYTE v20[9]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v21; // [rsp+51h] [rbp-1Fh]
  int v22; // [rsp+61h] [rbp-Fh]
  __int16 v23; // [rsp+65h] [rbp-Bh]
  char v24; // [rsp+67h] [rbp-9h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 30;
    v4 = KeAcquireSpinLockRaiseToDpc(v3 + 4);
    *((_DWORD *)v3 + 82) &= ~0x100u;
    v5 = *((_DWORD *)v3 + 82);
    v6 = v5 >> 9;
    v7 = v5 >> 10;
    v8 = v5 & 0xFFFFF1FF;
    v9 = v6 & 1;
    NewIrql = v4;
    v10 = (v3[41] & 0x800) != 0;
    *((_DWORD *)v3 + 82) = v8;
    v11 = v7 & 1;
    if ( (v8 & 1) != 0 )
    {
      v12 = v3 + 5;
LABEL_3:
      OlmReferenceAfInfo(v12);
      goto LABEL_4;
    }
    if ( (v8 & 2) != 0 )
    {
      v12 = v3 + 12;
      goto LABEL_3;
    }
    v12 = 0LL;
LABEL_4:
    KeReleaseSpinLock(v3 + 4, NewIrql);
    if ( (v9 || v11) && v12 )
      OlmSetConnectionOffloadParameters(v3, *v12, v12[1], 0LL);
    if ( v10 )
    {
      v14 = v3 + 4;
      if ( v12 )
      {
        memset(v20, 0, sizeof(v20));
        v21 = 0uLL;
        v22 = 0;
        v23 = 0;
        v24 = 0;
        v15 = KeAcquireSpinLockRaiseToDpc(v14);
        v16 = *((_BYTE *)v3 + 332);
        *(_DWORD *)((char *)&v21 + 7) |= 1u;
        BYTE13(v21) = v16 & 3;
        BYTE14(v21) = (v16 >> 2) & 3;
        *(_DWORD *)v20 = 1704832;
        KeReleaseSpinLock(v3 + 4, v15);
        v17 = InetSetInterfacePropertyAf(*v12, v12[1], 0, 7, -67042804, (__int64)v20, 32);
        v18 = KeAcquireSpinLockRaiseToDpc(v3 + 4);
        if ( v17 < 0 )
        {
          *((_DWORD *)v3 + 44) |= 0x10u;
          goto LABEL_22;
        }
        *((_DWORD *)v3 + 44) &= ~0x10u;
      }
      else
      {
        v18 = KeAcquireSpinLockRaiseToDpc(v14);
LABEL_22:
        *((_DWORD *)v3 + 82) &= 0xFFF3FFFF;
        *((_DWORD *)v3 + 57) = 8;
        *((_DWORD *)v3 + 58) = 8;
      }
      KeReleaseSpinLock(v3 + 4, v18);
    }
    if ( v12 )
      OlmDereferenceAfInfo(v12);
    result = OlmDereferenceInterface(v3);
  }
  while ( a1 );
  return result;
}
