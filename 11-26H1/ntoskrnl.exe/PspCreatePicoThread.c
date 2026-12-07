/*
 * XREFs of PspCreatePicoThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspAllocateThread
 *     PspInsertThread
 */

__int64 __fastcall PspCreatePicoThread(__int64 a1, __int64 a2, __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // r15
  _EX_RUNDOWN_REF *v7; // rdi
  int inserted; // esi
  unsigned int v9; // ebx
  _BYTE *v10; // rdx
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v13; // [rsp+68h] [rbp-98h] BYREF
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+78h] [rbp-88h] BYREF
  __int64 v16[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+90h] [rbp-70h]
  _BYTE v18[416]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v19; // [rsp+238h] [rbp+138h]
  __int64 v20[6]; // [rsp+300h] [rbp+200h] BYREF
  int v21; // [rsp+330h] [rbp+230h]
  int v22; // [rsp+334h] [rbp+234h]
  __int16 v23; // [rsp+338h] [rbp+238h]
  int v24; // [rsp+33Ah] [rbp+23Ah]
  __int16 v25; // [rsp+33Eh] [rbp+23Eh]
  __int16 v26; // [rsp+340h] [rbp+240h]
  __int16 v27; // [rsp+342h] [rbp+242h]
  __int64 v28; // [rsp+378h] [rbp+278h]
  __int64 v29; // [rsp+380h] [rbp+280h]
  __int64 v30; // [rsp+388h] [rbp+288h]
  __int64 v31; // [rsp+390h] [rbp+290h]
  __int64 v32; // [rsp+398h] [rbp+298h]
  __int64 v33; // [rsp+3A0h] [rbp+2A0h]
  __int64 v34; // [rsp+3A8h] [rbp+2A8h]
  __int64 v35; // [rsp+3B0h] [rbp+2B0h]
  __int64 v36; // [rsp+3B8h] [rbp+2B8h]
  __int64 v37; // [rsp+3C0h] [rbp+2C0h]
  __int64 v38; // [rsp+3C8h] [rbp+2C8h]
  __int64 v39; // [rsp+3D0h] [rbp+2D0h]
  __int64 v40; // [rsp+3D8h] [rbp+2D8h]
  __int64 v41; // [rsp+3E0h] [rbp+2E0h]
  __int64 v42; // [rsp+3E8h] [rbp+2E8h]
  __int64 v43; // [rsp+3F0h] [rbp+2F0h]
  __int64 v44; // [rsp+3F8h] [rbp+2F8h]
  __int16 v45; // [rsp+400h] [rbp+300h]
  int v46; // [rsp+418h] [rbp+318h]
  struct _ACCESS_STATE AccessState; // [rsp+7D0h] [rbp+6D0h] BYREF

  memset_0(v18, 0, 0x268uLL);
  LODWORD(v12) = 0;
  v15 = 0LL;
  memset_0(&AccessState, 0, 0x190uLL);
  v13 = 0LL;
  v17 = 0LL;
  *(_OWORD *)v16 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
  Object = 0LL;
  if ( !*(_QWORD *)(a1 + 184) )
  {
    inserted = -1073741811;
    goto LABEL_20;
  }
  v9 = 0;
  inserted = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 2u, (__int64)PsProcessType, 0, 'rCsP', &Object, 0LL, 0LL);
  if ( inserted < 0 )
  {
LABEL_14:
    if ( v13 )
    {
      ObfDereferenceObject(v13);
    }
    if ( v9 < 2 )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  v7 = (_EX_RUNDOWN_REF *)Object;
  if ( !*((_QWORD *)Object + 200) )
  {
    inserted = -1073741816;
    goto LABEL_14;
  }
  --CurrentThread->KernelApcDisable;
  if ( !ExAcquireRundownProtection_0(v7 + 61) )
  {
    v9 = 1;
    inserted = -1073741558;
    goto LABEL_14;
  }
  v9 = 3;
  ObfReferenceObjectWithTag(v7, 'rCsP');
  memset_0(v20, 0, 0x4D0uLL);
  v44 = *(_QWORD *)(a1 + 16);
  v29 = *(_QWORD *)(a1 + 24);
  v30 = *(_QWORD *)(a1 + 32);
  v27 = 43;
  v23 = 51;
  v45 = 639;
  v32 = *(_QWORD *)(a1 + 8);
  v25 = *(_WORD *)(a1 + 56);
  v26 = *(_WORD *)(a1 + 58);
  v16[1] = *(_QWORD *)(a1 + 40);
  v17 = *(_QWORD *)(a1 + 48);
  v28 = *(_QWORD *)(a1 + 64);
  v31 = *(_QWORD *)(a1 + 72);
  v35 = *(_QWORD *)(a1 + 96);
  v34 = *(_QWORD *)(a1 + 104);
  v33 = *(_QWORD *)(a1 + 112);
  v36 = *(_QWORD *)(a1 + 120);
  v37 = *(_QWORD *)(a1 + 128);
  v38 = *(_QWORD *)(a1 + 136);
  v39 = *(_QWORD *)(a1 + 144);
  v40 = *(_QWORD *)(a1 + 152);
  v41 = *(_QWORD *)(a1 + 160);
  v42 = *(_QWORD *)(a1 + 168);
  v43 = *(_QWORD *)(a1 + 176);
  v22 = 8064;
  v46 = 8064;
  v21 = 1048587;
  v24 = 2818091;
  LODWORD(v12) = 1;
  v16[0] = 0LL;
  inserted = PspAllocateThread(
               (ULONG_PTR)v7,
               0LL,
               0,
               0LL,
               (__int64)v20,
               (void **)v16,
               0LL,
               0LL,
               (const signed __int32 *)&v12,
               &v13,
               0LL,
               (__int64)&AccessState);
  if ( inserted >= 0 )
  {
    v10 = 0LL;
    if ( a2 )
    {
      memset_0(v18, 0, 0x268uLL);
      v10 = v18;
      v19 = a2;
    }
    *((_QWORD *)v13 + 206) = *(_QWORD *)(a1 + 184);
    inserted = PspInsertThread(
                 v13,
                 (PEPROCESS)v7,
                 0LL,
                 &v12,
                 0x1FFFFF,
                 0LL,
                 (__int64)v10,
                 0LL,
                 &AccessState,
                 (PVOID *)&v15,
                 0LL);
    if ( inserted >= 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)v13 + 360, 0x14u);
      inserted = 0;
      *a3 = v15;
    }
    goto LABEL_14;
  }
  v13 = 0LL;
LABEL_17:
  ExReleaseRundownProtection_0(v7 + 61);
LABEL_18:
  if ( (v9 & 1) != 0 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
LABEL_20:
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'rCsP');
  }
  return (unsigned int)inserted;
}
