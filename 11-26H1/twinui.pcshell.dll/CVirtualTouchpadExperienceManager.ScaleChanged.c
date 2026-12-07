/*
 * XREFs of ?ScaleChanged@CVirtualTouchpadExperienceManager@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleScaleOrMonitorChange@CVirtualTouchpadExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::ScaleChanged(CVirtualTouchpadExperienceManager *this)
{
  CVirtualTouchpadExperienceManager *v1; // rcx

  v1 = (CVirtualTouchpadExperienceManager *)((char *)this - 24);
  if ( *((_BYTE *)v1 + 325) )
  {
    return 0LL;
  }
  else
  {
    return CVirtualTouchpadExperienceManager::HandleScaleOrMonitorChange(v1);
  }
}
