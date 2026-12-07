/*
 * XREFs of KeCopyXfdMaskToTeb
 * Callers:
 *     KeInitThread
 *     KxEnableOptionalXStateFeatures
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     RtlWriteULong64ToUser
 */

void __fastcall KeCopyXfdMaskToTeb(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  char v4; // di
  char v5; // al
  __int64 v6; // r15
  __int64 v7; // rbx
  __int16 v8; // cx
  _OWORD v9[3]; // [rsp+28h] [rbp-50h] BYREF

  memset(v9, 0, sizeof(v9));
  if ( _bittest64(&KeFeatureBits, 0x37u) )
  {
    v2 = a1[30];
    if ( v2 )
    {
      v3 = a1[68];
      v4 = 0;
      if ( (_KPROCESS *)v3 == KeGetCurrentThread()->ApcState.Process )
      {
        v5 = 1;
      }
      else
      {
        KiStackAttachProcess((_KPROCESS *)v3, 0, (__int64)v9);
        v5 = 1;
        v4 = 1;
      }
      v6 = 0LL;
      if ( !*(_QWORD *)(v3 + 784) )
      {
        goto LABEL_6;
      }
      v8 = *(_WORD *)(v3 + 1772);
      if ( v8 != 332 && v8 != 452 )
      {
        v5 = 0;
      }
      if ( v5 )
      {
        v6 = v2 + 0x2000;
        v7 = v2 + 12304;
      }
      else
      {
LABEL_6:
        v7 = 4112LL;
      }
      RtlWriteULong64ToUser((_QWORD *)(v2 + 6216), a1[133]);
      if ( v6 )
      {
        RtlWriteULong64ToUser((_QWORD *)v7, a1[133]);
      }
      if ( v4 )
      {
        KiUnstackDetachProcess((__int64)v9, 0);
      }
    }
  }
}
