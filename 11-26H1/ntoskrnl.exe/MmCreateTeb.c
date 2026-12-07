/*
 * XREFs of MmCreateTeb
 * Callers:
 *     PspAllocateThread
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCreatePebOrTeb
 *     MiInitializeTeb
 */

__int64 __fastcall MmCreateTeb(ULONG_PTR BugCheckParameter1, _QWORD *a2, __int128 *a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  _QWORD *v9; // rsi
  __int64 v10; // rdx
  int PebOrTeb; // r14d
  __int64 v12; // rax
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  unsigned int v15; // ebx
  __int64 result; // rax
  __int16 v17; // ax
  _QWORD *v18; // [rsp+20h] [rbp-C1h] BYREF
  __int128 v19; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v20; // [rsp+40h] [rbp-A1h]
  __int64 v21; // [rsp+48h] [rbp-99h]
  int v22; // [rsp+58h] [rbp-89h]
  __int16 v23; // [rsp+62h] [rbp-7Fh]
  _QWORD *v24; // [rsp+68h] [rbp-79h]
  _QWORD v25[10]; // [rsp+70h] [rbp-71h] BYREF
  _OWORD v26[3]; // [rsp+C0h] [rbp-21h] BYREF

  v18 = 0LL;
  memset(v26, 0, sizeof(v26));
  memset_0(&v19, 0, 0x88uLL);
  *a5 = 0LL;
  v8 = 4;
  v9 = *(_QWORD **)(BugCheckParameter1 + 784);
  if ( v9 )
  {
    v9 = (_QWORD *)*v9;
    if ( v9 )
    {
      v17 = *(_WORD *)(BugCheckParameter1 + 1772);
      if ( v17 == 332 || v17 == 452 )
      {
        v8 = 5;
      }
      else
      {
        v8 = 6;
      }
    }
  }
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v26);
  PebOrTeb = MiCreatePebOrTeb(v8, v10, (unsigned __int64 *)&v18);
  if ( PebOrTeb < 0 )
  {
    KiUnstackDetachProcess((__int64)v26, 0);
    return (unsigned int)PebOrTeb;
  }
  else
  {
    memset_0(&v19, 0, 0x88uLL);
    v12 = *(_QWORD *)(BugCheckParameter1 + 736);
    v13 = v18;
    v14 = *a3;
    v20 = v12;
    v21 = 7680LL;
    v23 = 522;
    v24 = v18 + 589;
    v25[0] = a2[2];
    v25[1] = a2[3];
    v25[2] = a2[4];
    v25[6] = v25;
    v25[3] = a2[5];
    v25[4] = a2[6];
    v25[5] = a2[7];
    v22 = 65534;
    v19 = v14;
    v25[7] = v9;
    v15 = MiInitializeTeb(v18, (__int64)&v19, v8);
    KiUnstackDetachProcess((__int64)v26, 0);
    result = v15;
    *a5 = v13;
  }
  return result;
}
