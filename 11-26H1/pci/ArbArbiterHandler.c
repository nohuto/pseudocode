/*
 * XREFs of ArbArbiterHandler @ 0x14009DC10
 * Callers:
 *     PciArbiter_ArbiterHandler @ 0x140070210 (PciArbiter_ArbiterHandler.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ArbArbiterHandler(__int64 a1, int a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // edi
  struct _KEVENT *v8; // rcx
  struct _KEVENT *v10; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  if ( a2 > 5 )
  {
    switch ( a2 )
    {
      case 6:
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 200))(a1, a3);
        goto LABEL_5;
      case 7:
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 192))(a1, a3);
        goto LABEL_5;
      case 8:
LABEL_20:
        v7 = -1073741822;
        goto LABEL_9;
      case 9:
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 184))(a1, a3);
        goto LABEL_5;
    }
LABEL_26:
    v7 = -1073741811;
    goto LABEL_9;
  }
  switch ( a2 )
  {
    case 5:
      goto LABEL_20;
    case 0:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 152))(a1, a3);
      goto LABEL_5;
    case 1:
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 160))(a1, a3);
      goto LABEL_5;
  }
  if ( a2 != 2 )
  {
    if ( a2 == 3 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 176))(a1);
      goto LABEL_5;
    }
    if ( a2 == 4 )
      goto LABEL_20;
    goto LABEL_26;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 168))(a1);
LABEL_5:
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (unsigned int)a2 <= 1 )
    {
      v10 = *(struct _KEVENT **)(a1 + 304);
      *(_BYTE *)(a1 + 296) = 1;
      KeClearEvent(v10);
    }
    else if ( (unsigned int)(a2 - 2) <= 1 )
    {
      v8 = *(struct _KEVENT **)(a1 + 304);
      *(_BYTE *)(a1 + 296) = 0;
      KeSetEvent(v8, 0, 0);
    }
  }
LABEL_9:
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
