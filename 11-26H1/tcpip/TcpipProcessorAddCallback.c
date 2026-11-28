/*
 * XREFs of TcpipProcessorAddCallback @ 0x14015AD60
 * Callers:
 *     <none>
 * Callees:
 *     InetStackProcessorAddHandler @ 0x14015C61C (InetStackProcessorAddHandler.c)
 *     TcpProcessorAddHandler @ 0x14016247C (TcpProcessorAddHandler.c)
 *     NlProcessorAddRemoveHandler @ 0x140188964 (NlProcessorAddRemoveHandler.c)
 *     FlProcessorAddHandler @ 0x1401AA2BC (FlProcessorAddHandler.c)
 */

void __fastcall TcpipProcessorAddCallback(__int64 a1, unsigned int *a2, int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  ULONG ActiveProcessorCount; // eax
  unsigned int v8; // esi
  ULONG v9; // ebp
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax

  if ( *a3 >= 0 || *a2 )
  {
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    if ( byte_140230650 )
    {
      *a3 = 0;
LABEL_21:
      KeReleaseMutex(&Mutex, 0);
      return;
    }
    v5 = *a2;
    switch ( (_DWORD)v5 )
    {
      case 0:
        dword_140230658 = a2[1] + 1;
        v15 = ((__int64 (*)(void))FlProcessorAddHandler)();
        *a3 = v15;
        if ( v15 >= 0 )
        {
          v16 = NlProcessorAddRemoveHandler(a2[1], *a2);
          *a3 = v16;
          if ( v16 >= 0 )
          {
            v17 = InetStackProcessorAddHandler(a2[1], *a2);
            *a3 = v17;
            if ( v17 >= 0 )
              *a3 = TcpProcessorAddHandler(a2[1], *a2);
          }
        }
        goto LABEL_21;
      case 1:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v8 = dword_140230658;
        v9 = ActiveProcessorCount;
        if ( dword_140230658 < ActiveProcessorCount )
        {
          do
          {
            v10 = v8 + 1;
            dword_140230658 = v8 + 1;
            v11 = FlProcessorAddHandler(v8, 0LL);
            *a3 = v11;
            if ( v11 < 0 )
              break;
            v12 = NlProcessorAddRemoveHandler(v8, 0LL);
            *a3 = v12;
            if ( v12 < 0 )
              break;
            v13 = InetStackProcessorAddHandler(v8, 0LL);
            *a3 = v13;
            if ( v13 < 0 )
              break;
            v14 = TcpProcessorAddHandler(v8, 0LL);
            *a3 = v14;
            if ( v14 < 0 )
              break;
            FlProcessorAddHandler(v8, 1LL);
            NlProcessorAddRemoveHandler(v8, 1LL);
            InetStackProcessorAddHandler(v8, 1LL);
            TcpProcessorAddHandler(v8++, 1LL);
          }
          while ( v10 < v9 );
        }
        v5 = *a2;
        v6 = a2[1];
        break;
      case 2:
        v6 = a2[1];
        dword_140230658 = a2[1];
        break;
      default:
        goto LABEL_21;
    }
    FlProcessorAddHandler(v6, v5);
    NlProcessorAddRemoveHandler(a2[1], *a2);
    InetStackProcessorAddHandler(a2[1], *a2);
    TcpProcessorAddHandler(a2[1], *a2);
    goto LABEL_21;
  }
}
