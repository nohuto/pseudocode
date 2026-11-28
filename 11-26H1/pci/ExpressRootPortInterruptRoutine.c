/*
 * XREFs of ExpressRootPortInterruptRoutine @ 0x14000E1D0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x14000DFF4 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressBridgePcInterruptRoutine @ 0x14000E2D4 (ExpressBridgePcInterruptRoutine.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x14000F560 (ExpressBridgeHotPlugInterruptRoutine.c)
 */

char __fastcall ExpressRootPortInterruptRoutine(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v4; // si
  char v5; // al
  char v7; // [rsp+30h] [rbp-10h] BYREF
  char v8; // [rsp+31h] [rbp-Fh] BYREF
  char v9; // [rsp+32h] [rbp-Eh] BYREF
  char v10; // [rsp+33h] [rbp-Dh] BYREF
  _BYTE v11[12]; // [rsp+34h] [rbp-Ch] BYREF
  char v12; // [rsp+68h] [rbp+28h] BYREF
  char v13; // [rsp+70h] [rbp+30h] BYREF
  char v14; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  v10 = 0;
  v11[0] = 0;
  v9 = 0;
  v7 = 0;
  v8 = 0;
  v14 = 0;
  ExpressBridgePcInterruptRoutine(a2, v11, &v8);
  ExpressRootPortAerInterruptRoutine(a2, &v10, &v7);
  ExpressRootPortPmeInterruptRoutine(a2, &v9, &v14);
  v4 = 0;
  v12 = 0;
  v5 = 0;
  v13 = 0;
  if ( *(_BYTE *)(a2 + 2568) )
  {
    ExpressBridgeHotPlugInterruptRoutine(a2, *(_QWORD *)(a2 + 2576), a2 + 2600, (unsigned int)&v12, (__int64)&v13);
    v5 = v13;
    v4 = v12;
  }
  if ( v14 || v5 || v7 || v8 )
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 296LL) + 200LL), 0LL, (PVOID)a2);
  if ( v9 || v4 || v10 || v11[0] )
    return 1;
  return v2;
}
