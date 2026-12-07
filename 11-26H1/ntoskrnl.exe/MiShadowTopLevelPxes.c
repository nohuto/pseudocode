/*
 * XREFs of MiShadowTopLevelPxes
 * Callers:
 *     MiCopyTopLevelMappings
 *     MiReplicatePteChangeToProcess
 * Callees:
 *     MiReadPteShadow
 *     MiSanitizeShadowPxe
 *     MiTransformValidPteInPlace
 *     MiWritePteShadow
 */

void __fastcall MiShadowTopLevelPxes(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int64 KernelWaitTime; // r14
  __int64 v7; // rbx
  __int64 *v8; // rcx
  ULONG_PTR PteShadow; // r10
  __int64 *v10; // r11
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rax
  ULONG_PTR *v14; // r11
  int v15; // ecx
  int v16; // eax
  ULONG_PTR v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  if ( (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 1288);
    if ( v5 )
    {
      if ( PsInitialSystemProcess )
      {
        KernelWaitTime = PsInitialSystemProcess[2].KernelWaitTime;
        v7 = ((unsigned int)a2 >> 3) & 0x1FF;
        do
        {
          if ( _bittest64(qword_140E2E00C, (unsigned int)(v7 - 256)) )
          {
            v8 = (__int64 *)(KernelWaitTime + 8 * v7);
            PteShadow = *v8;
            if ( (unsigned __int64)v8 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v8 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              PteShadow = MiReadPteShadow((unsigned __int64)v8, *v8);
            }
            v10 = (__int64 *)(v5 + 8 * v7);
            v11 = *v10;
            if ( (unsigned __int64)v10 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v10 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              v11 = MiReadPteShadow(v5 + 8 * v7, *v10);
            }
            if ( PteShadow != v11 )
            {
              v12 = (__int64 *)(v5 + 8 * v7);
              v13 = *v12;
              if ( (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v12 <= 0xFFFFF6FB7DBED7F8uLL )
              {
                LOBYTE(v13) = MiReadPteShadow((unsigned __int64)v12, *v12);
              }
              if ( (v13 & 1) != 0 )
              {
                MiTransformValidPteInPlace(v10, v4, PteShadow, 96, 3);
              }
              else
              {
                v17 = PteShadow;
                v14 = (ULONG_PTR *)(v5 + 8 * v7);
                v15 = 0;
                if ( (unsigned __int64)v14 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v14 <= 0xFFFFF6FB7DBED7F8uLL )
                {
                  v16 = MiSanitizeShadowPxe(0LL, (__int64)&v17);
                  PteShadow = v17;
                  v15 = v16;
                }
                *v14 = PteShadow;
                if ( v15 )
                {
                  MiWritePteShadow((__int64)v14, PteShadow);
                }
              }
            }
          }
          v4 += 8LL;
          v7 = (unsigned int)(v7 + 1);
          --a3;
        }
        while ( a3 );
      }
    }
  }
}
