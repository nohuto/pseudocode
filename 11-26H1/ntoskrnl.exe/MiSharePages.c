/*
 * XREFs of MiSharePages
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 *     MiGetUltraMapping
 *     MiSharePageAttach
 *     MiSharePagePrepare
 *     MiSharePagesCleanup
 *     MiSharePagesLockPageTable
 *     MiSharePagesYield
 */

__int64 __fastcall MiSharePages(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  _QWORD *v8; // rbx
  _QWORD *i; // rdx
  _QWORD *v10; // rsi
  int v11; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v16; // [rsp+30h] [rbp-D0h]
  _DWORD v17[5]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD *v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+A4h] [rbp-5Ch]

  memset_0(v17, 0, 0xECuLL);
  v15[0] = a1;
  v15[1] = a2;
  v16 = a3;
  if ( (int)MiSharePageAttach(v15) >= 0 )
  {
    v6 = *(_QWORD *)(a2 + 40);
    v7 = *(_QWORD *)(a1 + 104);
    v18 = *(_QWORD **)(a2 + 48);
    do
    {
      if ( (int)MiSharePagePrepare((__int64)v15) < 0 )
      {
        break;
      }
      v8 = v18;
      for ( i = v18; ; i = v10 )
      {
        v11 = MiSharePagesYield((__int64)v15, i);
        if ( v11 < 0 )
        {
          break;
        }
        v10 = (_QWORD *)*v8;
        v13 = MiSharePagesLockPageTable((__int64)v15, (__int64)v8);
        if ( v13 >= 0 )
        {
          *(_QWORD *)(a1 + 96) = MiGetUltraMapping(a1 + 256, 3LL, 2LL, 4);
          if ( (v17[0] & 0x40) != 0 )
          {
            v14 = MiConvertPrivateToProto((__int64)v15, v8);
          }
          else
          {
            v14 = MiConvertStandbyToProto(a1, (__int64)v8);
          }
          *(_QWORD *)(a1 + 96) = 0LL;
          if ( v14 >= 0 )
          {
            ++*(_QWORD *)(v7 + 8);
            ++v19;
            if ( v6 )
            {
              _InterlockedDecrement64((volatile signed __int64 *)(v6 + 648));
            }
          }
        }
        else if ( v13 == -1073741267 )
        {
          v10 = v8;
        }
        v8 = v10;
      }
    }
    while ( v11 == -1073741267 );
  }
  return MiSharePagesCleanup(v15);
}
