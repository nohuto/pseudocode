/*
 * XREFs of TcpipProcessorAddCallback
 * Callers:
 *     <none>
 * Callees:
 *     FlProcessorAddHandler
 *     InetStackProcessorAddHandler
 *     NlProcessorAddRemoveHandler
 *     TcpProcessorAddHandler
 */

void __fastcall TcpipProcessorAddCallback(__int64 a1, unsigned int *a2, int *a3)
{
  unsigned int v5; // edx
  unsigned int v6; // ecx
  ULONG ActiveProcessorCount; // eax
  int v8; // esi
  ULONG v9; // ebp
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // eax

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
    switch ( *a2 )
    {
      case 0u:
        v15 = a2[1];
        dword_140230658 = v15 + 1;
        v16 = FlProcessorAddHandler(v15, 0);
        *a3 = v16;
        if ( v16 >= 0 )
        {
          v17 = NlProcessorAddRemoveHandler(a2[1], *a2);
          *a3 = v17;
          if ( v17 >= 0 )
          {
            v18 = InetStackProcessorAddHandler(a2[1], *a2);
            *a3 = v18;
            if ( v18 >= 0 )
            {
              *a3 = TcpProcessorAddHandler(a2[1], *a2);
            }
          }
        }
        goto LABEL_21;
      case 1u:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v8 = dword_140230658;
        v9 = ActiveProcessorCount;
        if ( dword_140230658 < ActiveProcessorCount )
        {
          do
          {
            v10 = v8 + 1;
            dword_140230658 = v8 + 1;
            v11 = FlProcessorAddHandler(v8, 0);
            *a3 = v11;
            if ( v11 < 0 )
            {
              break;
            }
            v12 = NlProcessorAddRemoveHandler(v8, 0);
            *a3 = v12;
            if ( v12 < 0 )
            {
              break;
            }
            v13 = InetStackProcessorAddHandler(v8, 0);
            *a3 = v13;
            if ( v13 < 0 )
            {
              break;
            }
            v14 = TcpProcessorAddHandler(v8, 0);
            *a3 = v14;
            if ( v14 < 0 )
            {
              break;
            }
            FlProcessorAddHandler(v8, 1u);
            NlProcessorAddRemoveHandler(v8, 1u);
            InetStackProcessorAddHandler(v8, 1u);
            TcpProcessorAddHandler(v8++, 1);
          }
          while ( v10 < v9 );
        }
        v5 = *a2;
        v6 = a2[1];
        break;
      case 2u:
        v6 = a2[1];
        dword_140230658 = v6;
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
