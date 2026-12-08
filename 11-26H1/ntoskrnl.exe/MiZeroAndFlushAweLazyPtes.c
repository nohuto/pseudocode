/*
 * XREFs of MiZeroAndFlushAweLazyPtes
 * Callers:
 *     MiWriteAwePtes
 * Callees:
 *     KeYieldProcessorEx
 *     MiFlushTbList
 *     MiGetAweFlushList
 *     MiInsertAweFlushList
 *     MiReleaseProcessorFlushList
 *     MiSetPteTimeStamp
 *     MiWriteAweClusterPte
 */

void __fastcall MiZeroAndFlushAweLazyPtes(__int64 a1, __int64 a2)
{
  __int64 *v3; // r14
  __int64 AweFlushList; // rbp
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rax
  int v7; // r15d
  int v8; // edx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  int v12; // esi
  signed __int32 v13[8]; // [rsp+0h] [rbp-78h] BYREF
  _KSCHEDULING_GROUP_POLICY v14; // [rsp+88h] [rbp+10h] BYREF

  v3 = (__int64 *)(a2 & 0xFFFFFFFFFFFFF000uLL);
  AweFlushList = 0LL;
  v5 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  v6 = MiSetPteTimeStamp(0LL, 0);
  v7 = 0;
  v8 = 0;
  v9 = v6 & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
  if ( (unsigned __int64)v3 < v5 )
  {
    do
    {
      v10 = *v3;
      if ( (*v3 & 0x801) == 0 && v10 )
      {
        if ( qword_140E2DB00 )
        {
          if ( (v10 & 0x10) != 0 )
          {
            v10 &= ~0x10uLL;
          }
          else
          {
            v10 &= qword_140E2DB08;
          }
        }
        v11 = v10 >> 31;
        if ( (_DWORD)v11 )
        {
          if ( (_DWORD)v11 == v8 )
          {
            v12 = v7;
          }
          else
          {
            while ( 1 )
            {
              _InterlockedOr(v13, 0);
              if ( (unsigned int)(KiTbFlushTimeStamp - v11) > 2
                || (v11 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v11) >= 2 )
              {
LABEL_19:
                v12 = 0;
                v7 = 0;
                goto LABEL_20;
              }
              if ( (KiTbFlushTimeStamp & 1) == 0 )
              {
                break;
              }
              v14.Value = 0;
              _InterlockedOr(v13, 0);
              while ( _bittest(&KiTbFlushTimeStamp, 0) )
              {
                KeYieldProcessorEx(&v14);
              }
              if ( (v11 & 1) == 0 )
              {
                goto LABEL_19;
              }
            }
            v12 = 1;
            v7 = 1;
          }
LABEL_20:
          MiWriteAweClusterPte(*(_QWORD *)(a1 + 40), v3, v9, 6, *(_QWORD *)(a1 + 240));
          if ( v12 )
          {
            if ( !AweFlushList )
            {
              AweFlushList = MiGetAweFlushList(a1, 64);
            }
            MiInsertAweFlushList(a1, AweFlushList, (unsigned __int64)v3, 64);
          }
          v8 = v11;
        }
      }
      v3 += *(_QWORD *)(a1 + 240);
    }
    while ( (unsigned __int64)v3 < v5 );
    if ( AweFlushList )
    {
      MiFlushTbList(AweFlushList);
      MiReleaseProcessorFlushList();
    }
  }
}
