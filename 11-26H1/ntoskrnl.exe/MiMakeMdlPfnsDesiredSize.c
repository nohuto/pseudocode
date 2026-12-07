/*
 * XREFs of MiMakeMdlPfnsDesiredSize
 * Callers:
 *     MiInitializeLargeMdlLeafPfns
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiDemotePfnListChain
 *     MiGetPfnPageSizeIndex
 *     MiInitializeLargePfnList
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 */

unsigned __int64 __fastcall MiMakeMdlPfnsDesiredSize(__int64 a1, unsigned int a2)
{
  __int64 v2; // r12
  __int64 *v4; // r13
  unsigned __int64 result; // rax
  __int64 v6; // r14
  __int64 v7; // rbx
  _QWORD *v8; // rsi
  __int64 v9; // r15
  unsigned int PfnPageSizeIndex; // eax
  __int64 v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // [rsp+20h] [rbp-79h]
  __int64 *v18; // [rsp+28h] [rbp-71h]
  __int128 v19; // [rsp+38h] [rbp-61h] BYREF
  __int64 v20; // [rsp+48h] [rbp-51h]
  _QWORD v21[12]; // [rsp+50h] [rbp-49h] BYREF

  v2 = a2;
  v20 = 0LL;
  v19 = 0LL;
  memset_0(v21, 0, sizeof(v21));
  v4 = (__int64 *)(a1 + 112);
  result = 0xFFFFDE0000000000uLL;
  v18 = v4;
  v6 = MiPageSizes[v2];
  v20 = 0LL;
  *(_QWORD *)&v19 = 0x3FFFFFFFFFLL;
  *((_QWORD *)&v19 + 1) = 0x3FFFFFFFFFLL;
  v7 = *v4;
  v17 = v6;
  if ( *v4 != 0x3FFFFFFFFFLL )
  {
    do
    {
      v8 = (_QWORD *)(48 * v7 - 0x220000000000LL);
      v9 = *v8 & 0xFFFFFFFFFFLL;
      MiSimpleUnlinkPageEx((__int64)v4, v7);
      PfnPageSizeIndex = MiGetPfnPageSizeIndex((__int64)v8);
      v11 = PfnPageSizeIndex;
      if ( PfnPageSizeIndex == (_DWORD)v2 )
      {
        MiSimpleInsertPage((__int64)&v19, v7, 2);
      }
      else
      {
        MiInitializeLargePfnList((__int64)v21);
        v12 = v11;
        MiSimpleInsertPage((__int64)&v21[3 * v11], v7, 2);
        if ( (unsigned int)v11 < (unsigned int)v2 )
        {
          do
          {
            while ( v21[3 * v11] != 0x3FFFFFFFFFLL )
            {
              MiDemotePfnListChain((__int64)v21, v2);
            }
            v11 = (unsigned int)(v11 + 1);
          }
          while ( (unsigned int)v11 < (unsigned int)v2 );
          v6 = v17;
        }
        v13 = 48 * (v7 + MiPageSizes[v12]) - 0x220000000000LL;
        if ( v8 != (_QWORD *)v13 )
        {
          v14 = 48 * v6;
          do
          {
            MiSimpleInsertPage((__int64)&v19, v7, 2);
            v7 += v17;
            v8 = (_QWORD *)((char *)v8 + v14);
          }
          while ( v8 != (_QWORD *)v13 );
        }
        v4 = v18;
      }
      v6 = v17;
      result = 0xFFFFDE0000000000uLL;
      v7 = v9;
    }
    while ( v9 != 0x3FFFFFFFFFLL );
  }
  v15 = v19;
  if ( (_QWORD)v19 != 0x3FFFFFFFFFLL )
  {
    do
    {
      v16 = *(_QWORD *)(48 * v15 - 0x220000000000LL);
      MiSimpleUnlinkPageEx((__int64)&v19, v15);
      MiSimpleInsertPage((__int64)v4, v15, 2);
      result = 0xFFFFDE0000000000uLL;
      v15 = v16 & 0xFFFFFFFFFFLL;
    }
    while ( (v16 & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFFLL );
  }
  return result;
}
