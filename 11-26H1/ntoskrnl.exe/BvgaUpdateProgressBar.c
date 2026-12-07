/*
 * XREFs of BvgaUpdateProgressBar
 * Callers:
 *     BvgaIndicateProgress
 * Callees:
 *     BvgaAcquireLock
 *     BvgaReleaseLock
 */

void __fastcall BvgaUpdateProgressBar(int a1)
{
  int v1; // ebx
  int v2; // edi
  __int64 v3; // [rsp+20h] [rbp-18h]

  if ( ShowProgressBar )
  {
    if ( BvgaBootDriverInstalled )
    {
      if ( !BvgaDisplayState )
      {
        v1 = 0;
        v2 = 18 * (BvgaProgressState + LODWORD(qword_140F87C18[0]) * a1) / 10000;
        if ( v2 > 0 )
        {
          do
          {
            BvgaAcquireLock();
            LODWORD(v3) = 11;
            VidSolidColorFill(
              (unsigned int)(v1 + ProgressBarLeft + 8 * v1),
              (unsigned int)ProgressBarTop,
              (unsigned int)(v1 + ProgressBarLeft + 8 * v1 + 7),
              (unsigned int)(ProgressBarTop + 7),
              v3);
            BvgaReleaseLock();
            ++v1;
          }
          while ( v1 < v2 );
        }
      }
    }
  }
}
