/*
 * XREFs of CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___
 * Callers:
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___
 * Callees:
 *     ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     _lambda_febfd44819ec4f1448c7d434538d8b97_::operator()
 *     CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___
 */

void __fastcall CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___(
        struct tagWND *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagWND *NextComponentWindow; // rsi
  __int64 v9; // rbp
  _DWORD *v10; // r14
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r9

  if ( a1 )
  {
    if ( (unsigned int)CoreWindowProp::IsHost(a1, (__int64)a2, a3, a4) )
    {
      NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a1, 0LL, v6, v7);
      if ( NextComponentWindow )
      {
        v9 = *a2;
        v10 = (_DWORD *)a2[1];
        do
        {
          v11 = 0LL;
          if ( *v10 == 1 )
          {
            v11 = -2LL;
          }
          lambda_febfd44819ec4f1448c7d434538d8b97_::operator()(v9, (__int64)NextComponentWindow, (_QWORD *)v11);
          CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___(NextComponentWindow);
          NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a1, NextComponentWindow, v12, v13);
        }
        while ( NextComponentWindow );
      }
    }
  }
}
